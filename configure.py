#! /usr/bin/env python3

import argparse
import glob
import hashlib
import json
import multiprocessing
import os
import shutil
import sys
from pathlib import Path
import platform
from typing import Dict, List, Set, Union

import ninja_syntax
import requests
import splat
import splat.scripts.split as split
from splat.segtypes.linker_entry import LinkerEntry

ROOT = Path(__file__).parent.relative_to(os.getcwd())
TOOLS_DIR = ROOT / "tools"
VERSIONS_DIR = ROOT / "versions"

# Allow importing from the tools/build directory
sys.path.insert(0, str((TOOLS_DIR / "build").resolve()))

BASENAME = "pokemonsnap"

# Everything below that mentions $ver is a ninja variable, set per build edge. Per-version
# outputs live in build/<version>; converted assets live in build/assets and are shared,
# so an asset that is the same in two versions is converted once.
COMMON_INCLUDES = "-I include -I src -I ultralib/include -I ultralib/include/ido -I ultralib/include/PR -I ultralib/src -I build/$ver/include -I build -I ."
IDO_DEFS = "-DF3DEX_GBI_2 -D_LANGUAGE_C -DNDEBUG -D_FINALROM $verdefs"

CROSS_PREFIXES = ["mips-linux-gnu-", "mips-elf-"]

def find_cross() -> str:
    """Pick the binutils prefix: $CROSS"""
    cross = os.environ.get("CROSS")
    if cross:
        return cross
    for prefix in CROSS_PREFIXES:
        if shutil.which(f"{prefix}as"):
            return prefix
    return CROSS_PREFIXES[0]

CROSS = find_cross()
CROSS_AS = f"{CROSS}as"
CROSS_CPP = shutil.which(f"{CROSS}cpp")
if CROSS_CPP is None:
    if sys.platform == "darwin" and shutil.which("clang"):
        CROSS_CPP = "clang -E -x assembler-with-cpp"
    else:
        CROSS_CPP = shutil.which("cpp") or f"{CROSS}cpp"
CROSS_LD = f"{CROSS}ld"
CROSS_STRIP = f"{CROSS}strip"
CROSS_OBJCOPY = f"{CROSS}objcopy"
AS_FLAGS = f"-G 0 {COMMON_INCLUDES} -EB -mtune=vr4300 -march=vr4300 -mabi=32"

IDO_72_CC = TOOLS_DIR / "ido7.1" / "cc"
IDO_53_CC = TOOLS_DIR / "ido5.3" / "cc"
ASM_PROC = TOOLS_DIR / "asm_proc" / "asm-processor"
IDOCC = TOOLS_DIR / "idocc"

O32_TOOL = ROOT / "ultralib/tools/set_o32abi_bit.py"

RAW_BUILD_PREAMBLE = f"$ido -G 0 -non_shared -fullwarn -verbose -Wab,-r4300_mul -woff 513,516,649,838,712 -Xcpluscomm -nostdinc $flags {COMMON_INCLUDES} {IDO_DEFS}"

GAME_CC_FLAGS = f"-G 0 -non_shared -fullwarn -verbose -Xcpluscomm -nostdinc -Wab,-r4300_mul $flags -mips2 {COMMON_INCLUDES} {IDO_DEFS} -DBUILD_VERSION=VERSION_I"


def toolchain_hash() -> str:
    """Identifies the compiler to ccache: tools/idocc is only a front end, the real work is
    done by asm-processor and IDO."""
    h = hashlib.sha1()
    for tool in [IDOCC, ASM_PROC, IDO_72_CC, IDO_72_CC.with_name("cfe"), IDO_72_CC.with_name("acpp"), IDO_72_CC.with_name("uopt"), IDO_72_CC.with_name("ugen"), IDO_72_CC.with_name("as1")]:
        if tool.exists():
            h.update(tool.read_bytes())
    return h.hexdigest()


def game_cc_cmd(use_ccache: bool) -> str:
    """Game C goes through tools/idocc: IDO's preprocessor, then asm-processor + IDO 7.1,
    with the text converted to the region's encoding. With ccache, a file whose
    preprocessed text is the same in several versions is only compiled once."""
    env = f"IDOCC_AS='{CROSS_AS} {AS_FLAGS}'"
    ccache = ""
    if use_ccache:
        # No direct mode: the cache key has to be the text idocc produces, not the source files.
        env += f" CCACHE_COMPILERCHECK=string:{toolchain_hash()} CCACHE_NOHASHDIR=1 CCACHE_NODIRECT=1"
        ccache = "ccache "
    # -MT with a fixed name keeps the object's path out of the cache key
    return f"{env} {ccache}{IDOCC} {GAME_CC_FLAGS} -MD -MF $out.d -MT obj -c -o $out $in"


RAW_CC_CMD = (
    f"{RAW_BUILD_PREAMBLE} -DBUILD_VERSION=VERSION_I -c -o $out $in && {O32_TOOL} $out"
)

LIBULTRA_CC_CMD = (
    f"{RAW_BUILD_PREAMBLE} -DBUILD_VERSION=$libultra -c -o $out $in && {O32_TOOL} $out"
)

LIBULTRA_AS_CMD = f"{IDO_53_CC} -G 0 -non_shared -fullwarn -verbose -Wab,-r4300_mul -woff 513,516,649,838,712 $flags {COMMON_INCLUDES} -D_FINALROM -DBUILD_VERSION=VERSION_I -c -o $out $in && {O32_TOOL} $out && {CROSS_STRIP} $out -N asdasdasdasd"

PIGMENT64 = "pigment64"
BIN2C = TOOLS_DIR / "bin2c.py"
MKSPRITE = TOOLS_DIR / "mksprite.py"
VPK0_OBJ = TOOLS_DIR / "build" / "elf_to_vpk0_obj.py"


# What each version defines for its C: its region (the code base it is built from) and its
# language, plus anything else that sets it apart.
VERSION_DEFINES = {
    "us": ["VERSION_US", "LANG_EN"],
    "au": ["VERSION_AU", "LANG_EN"],
    "gateway": ["VERSION_GATEWAY", "LANG_EN"],
    "station": ["VERSION_STATION", "LANG_EN"],
    "jp": ["VERSION_JP", "VERSION_JP_REV0", "LANG_JP"],
    "jp_rev1": ["VERSION_JP", "LANG_JP"],
    "pal_en": ["VERSION_PAL", "LANG_EN"],
    "pal_de": ["VERSION_PAL", "LANG_DE"],
    "pal_fr": ["VERSION_PAL", "LANG_FR"],
    "pal_es": ["VERSION_PAL", "LANG_ES"],
    "pal_it": ["VERSION_PAL", "LANG_IT"],
}


def version_defines(version: str) -> str:
    return " ".join(f"-D{define}" for define in VERSION_DEFINES[version])


def available_versions() -> List[str]:
    """Versions that have a splat config, in versions/<name>/splat.yaml"""
    return sorted(p.parent.name for p in VERSIONS_DIR.glob("*/splat.yaml"))


def version_overlays(version: str) -> List[str]:
    """The overlays of a version that are built from source. The game keeps these compressed
    in the ROM (a vpk0 segment, <name>_vpk0 in splat.yaml) and unpacks them to a fixed
    address. Each has a splat config of its own, versions/<version>/<name>.yaml, for its
    unpacked contents."""
    return sorted(p.stem for p in (VERSIONS_DIR / version).glob("*.yaml") if p.name != "splat.yaml")


def baserom(version: str) -> Path:
    return VERSIONS_DIR / version / "baserom.z64"


def clean():
    shutil.rmtree("asm", ignore_errors=True)
    shutil.rmtree("assets", ignore_errors=True)
    shutil.rmtree("build", ignore_errors=True)
    shutil.rmtree(".splat", ignore_errors=True)


def obtain_ido_recomp(version: str):
    download_dir = TOOLS_DIR / f"ido{version}"

    if download_dir.exists():
        print(
            f"IDO {version} already exists at {download_dir}, removing and re-downloading"
        )
        shutil.rmtree(download_dir)

    IDO_RECOMP_VERSION = "v1.1"

    if sys.platform == "darwin":
        ido_os = "macos"
    elif sys.platform == "linux":
        ido_os = "linux"
    elif sys.platform == "win32":
        ido_os = "windows"
    else:
        print(f"Unsupported platform {sys.platform}")
        sys.exit(1)

    ido_tar_name = f"ido-{version}-recomp-{ido_os}.tar.gz"
    url = f"https://github.com/decompals/ido-static-recomp/releases/download/{IDO_RECOMP_VERSION}/{ido_tar_name}"
    target_path = TOOLS_DIR / ido_tar_name

    print(f"Downloading IDO {version}: {url}")
    response = requests.get(url)
    if response.status_code != 200:
        print(f"Failed to download IDO tarball from {url}")
        sys.exit(1)
    with open(target_path, "wb") as f:
        f.write(response.content)

    shutil.unpack_archive(target_path, download_dir)
    os.remove(target_path)

def obtain_asm_processor():
    download_dir = TOOLS_DIR / "asm_proc"

    if download_dir.exists():
        print(
            f"asm-processor already exists at {download_dir}, removing and re-downloading"
        )
        shutil.rmtree(download_dir)

    ASM_PROC_RECOMP_VERSION = "1.0.1"

    if sys.platform == "darwin":
        if platform.processor() == "arm":
            asm_proc_os = "aarch64-apple-darwin"
        else:
            asm_proc_os = "x86_64-apple-darwin"
    elif sys.platform == "linux":
        if platform.processor() == "arm":
            asm_proc_os = "aarch64-unknown-linux-gnu"
        else:
            asm_proc_os = "x86_64-unknown-linux-gnu"
    elif sys.platform == "win32":
        asm_proc_os = "x86_64-pc-windows-msvc"
    else:
        print(f"Unsupported platform {sys.platform}")
        sys.exit(1)

    asm_proc_triple = f"asm-processor-{asm_proc_os}"
    asm_proc_tar_name = f"{asm_proc_triple}.tar.xz"
    url = f"https://github.com/simonlindholm/asm-processor/releases/download/{ASM_PROC_RECOMP_VERSION}/{asm_proc_tar_name}"
    target_path = TOOLS_DIR / asm_proc_tar_name

    print(f"Downloading asm-processor: {url}")
    response = requests.get(url)
    if response.status_code != 200:
        print(f"Failed to download asm-processor tarball from {url}")
        sys.exit(1)
    with open(target_path, "wb") as f:
        f.write(response.content)

    shutil.unpack_archive(target_path, download_dir)
    os.remove(target_path)

    for each_file in (download_dir / asm_proc_triple).glob('*'):
        each_file.rename(download_dir / each_file.name)
    (download_dir / asm_proc_triple).rmdir()


def setup():
    obtain_ido_recomp("5.3")
    obtain_ido_recomp("7.1")
    obtain_asm_processor()
    print("Setup complete!")


def write_permuter_settings():
    with open("permuter_settings.toml", "w") as f:
        f.write(
            f"""build_system = "ninja"
compiler_type = "ido"

[preserve_macros]
"g[DS]P.*" = "void"
"gs[DS]P.*" = "void"
"G_IM_SIZ_.*" = "int"
"G_[AC]C.*" = "int"
ABS = "int"
ABS_ALT = "int"
SQ = "int"
ARRAY_COUNT = "int"
ARRAY_COUNTU = "int"
CLAMP = "int"
NULL = "int"

[decompme.compilers]
"{IDO_72_CC}" = "ido7.1"
"{IDO_53_CC}" = "ido5.3"
"""
        )


# Rules whose command uses $ver / $verdefs
VERSIONED_RULES = {"as", "as_libultra", "cc", "cc_raw", "cc_libultra"}


def write_rules(ninja: ninja_syntax.Writer, use_ccache: bool):
    ninja.rule(
        "bin",
        description="bin $in",
        command=f"{CROSS_LD} -r -b binary $in -o $out",
    )

    ninja.rule(
        "as",
        description="as $in",
        command=f"bash -o pipefail -c '{CROSS_CPP} {COMMON_INCLUDES} $in -o - | iconv -f UTF-8 -t EUC-JP | {CROSS_AS} -G0 {COMMON_INCLUDES} -EB -mtune=vr4300 -march=vr4300 -mabi=32 -o $out'",
    )

    ninja.rule(
        "as_libultra",
        description="as $in",
        command=f"{LIBULTRA_AS_CMD}",
    )

    ninja.rule(
        "cc",
        description="cc $in",
        command=game_cc_cmd(use_ccache),
        depfile="$out.d",
        deps="gcc",
    )

    ninja.rule(
        "cc_raw",
        description="cc $in",
        command=f"{RAW_CC_CMD}",
    )

    ninja.rule(
        "cc_libultra",
        description="cc $in",
        command=f"{LIBULTRA_CC_CMD}",
    )

    ninja.rule(
        "ld",
        description="link $out",
        command=f"{CROSS_LD} -T $undefined_syms -T $undefined_syms_auto -Map $mapfile -T $in -o $out",
    )

    ninja.rule(
        "sha1sum",
        description="sha1sum $in",
        command="sha1sum -c $in && touch $out",
    )

    ninja.rule(
        "elf",
        description="elf $out",
        command=f"{CROSS_OBJCOPY} $in $out -O binary",
    )

    ninja.rule(
        "z64",
        description="rom $out",
        command=f"{CROSS_OBJCOPY} $in $out -O binary",
    )

    ninja.rule(
        "pigment",
        description="img($img_type) $in",
        command=f"{PIGMENT64} to-bin $img_flags -f $img_type -o $out $in",
    )

    ninja.rule(
        "bin2c",
        description="bin2c $in",
        command=f"{BIN2C} $in $out",
    )

    ninja.rule(
        "effect_sprites",
        description="effect_sprites $in",
        command=f"{sys.executable} tools/build/effect_sprites.py $in $out",
    )

    ninja.rule(
        "vpk0_compress",
        description="vpk0 $in",
        command=f"{sys.executable} tools/vpk0.py $in $out",
    )

    ninja.rule(
        "vpk0_obj",
        description="vpk0_obj $out",
        command=f"{sys.executable} {VPK0_OBJ} $in -o $out --cross {CROSS}",
    )

    ninja.rule(
        "mksprite",
        description="mksprite $in",
        command=f"{sys.executable} {MKSPRITE} $src_png -f $fmt --tile-width $tile_w --tile-height $tile_h --aligner $aligner_mode --name $sprite_name $sprite_flags -o $out",
    )



def collect_edges(version: str, overlay: Union[str, None], linker_entries: List[LinkerEntry]) -> List[dict]:
    """The build edges for one version, as plain dicts so they can be merged with the
    other versions' edges (shared asset conversions appear once per version).
    With overlay, the edges for that overlay of the version instead of for its ROM."""
    edges: List[dict] = []
    built_objects: Set[Path] = set()
    img_incs = []
    rom_bytes = splat.util.options.opts.target_path.read_bytes()
    build_dir = f"build/{version}"
    ver_vars = {"ver": version, "verdefs": version_defines(version)}
    overlays = version_overlays(version)
    img_incs_target = f"img_incs_{version}_{overlay}" if overlay else f"img_incs_{version}"

    def build(
        object_paths: Union[Path, List[Path]],
        src_paths: List[Path],
        task: str,
        implicit=[],
        variables: Dict[str, str] = {},
        implicit_outputs: List[str] = [],
    ):
        if not isinstance(object_paths, list):
            object_paths = [object_paths]

        order_only = []
        if task == "cc":
            # The converted images have to exist before the C that includes them is
            # compiled; which ones a file really includes comes from its depfile.
            order_only = [img_incs_target]
            implicit = [str(IDOCC)]

        variables = {k: str(v) for k, v in variables.items()}
        if task in VERSIONED_RULES:
            variables = {**variables, **ver_vars}

        for object_path in object_paths:
            if object_path.suffix == ".o":
                built_objects.add(object_path)
        edges.append(
            dict(
                outputs=[str(obj) for obj in object_paths],
                rule=task,
                inputs=[str(s) for s in src_paths],
                implicit=list(implicit),
                order_only=order_only,
                variables=variables,
                implicit_outputs=list(implicit_outputs),
            )
        )

    for entry in linker_entries:
        seg = entry.segment

        if entry.object_path is None:
            continue

        # images embedded inside data aren't linked, but they do need to be built into .bin files
        if seg.type == ".data" and isinstance(
            seg, splat.segtypes.common.group.CommonSegGroup
        ):
            for seg in seg.subsegments:
                if isinstance(seg, splat.segtypes.n64.img.N64SegImg):
                    flags = ""
                    if seg.n64img.flip_h:
                        flags += "--flip-x "
                    if seg.n64img.flip_v:
                        flags += "--flip-y "

                    bin_path = Path("build/" + str(seg.out_path()) + ".bin")
                    inc_path = Path(str(bin_path) + ".c")
                    src_path = seg.out_path()

                    build(
                        bin_path,
                        [src_path],
                        "pigment",
                        variables={"img_type": seg.type, "img_flags": flags},
                    )
                    build(inc_path, [bin_path], "bin2c")
                    img_incs.append(str(inc_path))
                elif isinstance(seg, splat.segtypes.n64.palette.N64SegPalette):
                    bin_path = Path(
                        "build/" + str(seg.out_path().with_suffix(".pal")) + ".bin"
                    )
                    inc_path = Path(str(bin_path) + ".c")
                    src_path = seg.out_path()
                    build(
                        bin_path,
                        [src_path],
                        "pigment",
                        variables={"img_type": seg.type, "img_flags": ""},
                    )
                    build(inc_path, [bin_path], "bin2c")
                    img_incs.append(str(inc_path))
                elif (
                    seg.type == "snap_sprite"
                    and seg.load_metadata(rom_bytes)
                    and seg.tile_width > 0
                ):
                    # split() doesn't run for cached segments, so load the
                    # metadata needed for the build rule explicitly
                    sprite_flags = ""
                    if seg.has_dl:
                        sprite_flags += " --dl"
                    if not seg.has_sp_z:
                        sprite_flags += " --no-z"
                    if not seg.has_sp_fastcopy:
                        sprite_flags += " --no-fastcopy"
                    if seg.has_sp_transparent:
                        sprite_flags += " --transparent"
                    if seg.has_sp_scale:
                        sprite_flags += " --scale"
                    if seg.has_sp_overlap:
                        sprite_flags += " --overlap"
                    if seg.sp_x != 0 or seg.sp_y != 0:
                        sprite_flags += f" --x {seg.sp_x} --y {seg.sp_y}"
                    if seg.header_width != seg.image_width:
                        sprite_flags += f" --width {seg.header_width}"
                    if seg.sp_color != 0xFFFFFFFF:
                        sprite_flags += f" --color {seg.sp_color:08X}"
                    src_png = seg.out_path()
                    inc_path = Path("build/" + str(src_png) + ".inc.h")
                    build(
                        inc_path,
                        [src_png],
                        "mksprite",
                        implicit=[str(MKSPRITE), str(TOOLS_DIR / "rgb2c.py")],
                        variables={
                            "src_png": str(src_png),
                            "fmt": seg.format_name,
                            "aligner_mode": seg.aligner_mode,
                            "tile_w": str(seg.tile_width),
                            "tile_h": str(seg.tile_height),
                            "sprite_name": str(seg.sprite_name),
                            "sprite_flags": sprite_flags.strip(),
                        },
                    )
                    img_incs.append(str(inc_path))

    for entry in linker_entries:
        seg = entry.segment

        if entry.object_path is None:
            continue

        if seg.type[0] == ".":
            continue

        if isinstance(seg, splat.segtypes.n64.header.N64SegHeader):
            build(entry.object_path, entry.src_paths, "as")
        elif isinstance(seg, splat.segtypes.common.asm.CommonSegAsm) or isinstance(
            seg, splat.segtypes.common.data.CommonSegData
        ):
            s_path = entry.src_paths[0]
            if "ultralib" in str(s_path):
                opt_level = "-O2"

                if "/os/" in str(s_path):
                    opt_level = "-O1"

                if s_path.stem in ["exceptasm"]:
                    mips = "-mips3 -32"
                else:
                    mips = "-mips2 -32"

                build(
                    entry.object_path,
                    entry.src_paths,
                    "as_libultra",
                    variables={"flags": f"{opt_level} {mips}"},
                )
            else:
                build(entry.object_path, entry.src_paths, "as")
        elif isinstance(seg, splat.segtypes.common.c.CommonSegC):
            c_path = entry.src_paths[0]

            if c_path.stem == "osFlash":
                opt_level = "-O0"
                ido = "5.3"
                build(
                    entry.object_path,
                    entry.src_paths,
                    "cc_raw",
                    variables={
                        "flags": opt_level,
                        "ido": TOOLS_DIR / ("ido" + ido) / "cc",
                    },
                )
                continue

            if "ultralib" not in str(c_path):
                opt_level = "-O2"
                ido = "7.1"

                extra_flags = ""
                if c_path.stem in ["26D80", "8456E0"]:
                    extra_flags = " -acpp -Wp,-+"

                if c_path.stem in [
                    "98C330",
                    "98C750",
                    "98D0F0",
                    "993F80",
                    "993C50",
                    "9A6B10",
                    "9A6F70",
                    "9ABB50",
                    "9ADAD0",
                    "9D3230",
                    "9D3660",
                    "9D91C0",
                    "A084B0",
                    "9FAC10",
                    "9FA580",
                    "9FD510",
                    "9FEC10",
                ]:
                    opt_level = "-g"
                elif c_path.stem in ["848B50"]:
                    opt_level = "-O2 -g3"
                elif c_path.stem in ["847B60"]:
                    opt_level = "-O2 -Wo,-unrolllimit,500"

                build(
                    entry.object_path,
                    entry.src_paths,
                    "cc",
                    variables={
                        "flags": f"{opt_level} {extra_flags}",
                    },
                )
                continue

            opt_level = "-O2"
            mips = "-mips2"
            ido = "5.3"
            libultra = "VERSION_I"

            if (
                c_path.stem
                in [
                    "pigetcmdq",
                    "controller",
                ]
                or "ultralib/src/os" in str(c_path)
                or "ultralib/src/io" in str(c_path)
            ):
                opt_level = "-O1"
            elif "ultralib/src/gu" in str(c_path) or "ultralib/src/sp" in str(c_path):
                opt_level = "-O3"
                if "color" in str(c_path):
                    ido = "7.1"
                if c_path.stem == "spriteex2":
                    opt_level = "-O2"
                    ido = "7.1"
            elif "ultralib/src/libc" in str(c_path):
                opt_level = "-O3"
                mips = "-mips2 -32"

                if c_path.stem in ["ll", "llbit", "llcvt"]:
                    opt_level = "-O1"
                    mips = "-mips3 -32"
            elif "ultralib/src/audio" in str(c_path):
                ido = "7.1"

            if c_path.stem in [
                "aisetfreq",
                "cartrominit",
                "contpfs",
                "contramread",
                "contramwrite",
                "contreaddata",
                "crc",
                "epirawdma",
                "epirawread",
                "epirawwrite",
                "gbpakcheckconnector",
                "gbpakgetstatus",
                "gbpakinit",
                "gbpakpower",
                "gbpakreadid",
                "gbpakreadwrite",
                "gbpaksetbank",
                "motor",
                "pfschecker",
                "pfsfilestate",
                "pfsgetstatus",
                "pfsinitpak",
                "pimgr",
                "pfsselectbank",
                "sirawdma",
                "vimgr",
                "viswapcontext",
            ]:
                opt_level = "-O2"
                libultra = "VERSION_J"
            elif c_path.stem in [
                "devmgr",
                "epiread",
                "epiwrite",
                "initialize",
                "pirawdma",
                "pirawread",
                "sirawread",
            ]:
                opt_level = "-O1"
                libultra = "VERSION_J"

            build(
                entry.object_path,
                entry.src_paths,
                "cc_libultra",
                variables={
                    "flags": f"{opt_level} {mips}",
                    "ido": TOOLS_DIR / ("ido" + ido) / "cc",
                    "libultra": libultra,
                },
            )
        elif isinstance(seg, splat.segtypes.common.textbin.CommonSegTextbin):
            if seg.sibling is None:
                build(entry.object_path, entry.src_paths, "as")
            elif seg.get_linker_section() == ".text":
                # Only build the .text section file for a textbin with siblings
                build(entry.object_path, entry.src_paths, "as")
        elif seg.type == "vpk0" and seg.name.removesuffix("_vpk0") in overlays:
            # Built from source (see the overlay edges below): the object holds the
            # compressed overlay and defines the overlay's symbols at their addresses
            name = seg.name.removesuffix("_vpk0")
            build(
                entry.object_path,
                [Path(f"{build_dir}/{name}.elf"), Path(f"{build_dir}/{name}.vpk0")],
                "vpk0_obj",
                implicit=[str(VPK0_OBJ)],
            )
        elif seg.type == "vpk0":
            compressed = entry.object_path.with_suffix(".vpk0")
            build(compressed, entry.src_paths, "vpk0_compress")
            build(entry.object_path, [compressed], "bin")
        elif isinstance(seg, splat.segtypes.common.bin.CommonSegBin):
            build(entry.object_path, entry.src_paths, "bin")
        elif seg.type == "snap_effect_sprites":
            raw_bin = entry.object_path.with_suffix(".bin")
            build(
                raw_bin,
                entry.src_paths,
                "effect_sprites",
                implicit=glob.glob(str(entry.src_paths[0]) + "/*"),
            )
            build(entry.object_path, [raw_bin], "bin")
        else:
            print(f"ERROR: Unsupported build segment type {seg.type}")
            sys.exit(1)

    edges.append(dict(outputs=[img_incs_target], rule="phony", inputs=img_incs))

    if overlay:
        # Link the overlay at the address it is loaded to, then compress its contents
        elf_path = f"{build_dir}/{overlay}.elf"
        edges.append(
            dict(
                outputs=[elf_path],
                rule="ld",
                inputs=[f"{build_dir}/{overlay}.ld"],
                implicit=sorted(str(obj) for obj in built_objects),
                variables={
                    "mapfile": f"{build_dir}/{overlay}.map",
                    "undefined_syms": "undefined_syms_overlays.txt",
                    "undefined_syms_auto": f"{build_dir}/undefined_syms_auto_{overlay}.txt",
                },
            )
        )
        edges.append(dict(outputs=[f"{build_dir}/{overlay}.bin"], rule="elf", inputs=[elf_path]))
        edges.append(dict(outputs=[f"{build_dir}/{overlay}.vpk0"], rule="vpk0_compress", inputs=[f"{build_dir}/{overlay}.bin"]))
        return edges

    elf_path = f"{build_dir}/{BASENAME}.elf"
    z64_path = f"{build_dir}/{BASENAME}.z64"
    ok_path = f"{build_dir}/{BASENAME}.ok"

    edges.append(
        dict(
            outputs=[elf_path],
            rule="ld",
            inputs=[f"{build_dir}/{BASENAME}.ld"],
            implicit=sorted(str(obj) for obj in built_objects),
            variables={
                "mapfile": f"{build_dir}/{BASENAME}.map",
                "undefined_syms": "undefined_syms.txt",
                "undefined_syms_auto": f"{build_dir}/undefined_syms_auto.txt",
            },
        )
    )
    edges.append(dict(outputs=[z64_path], rule="z64", inputs=[elf_path]))
    edges.append(
        dict(
            outputs=[ok_path],
            rule="sha1sum",
            inputs=[str(VERSIONS_DIR / version / "checksum.sha1")],
            implicit=[z64_path],
        )
    )
    edges.append(dict(outputs=[version], rule="phony", inputs=[ok_path]))

    return edges


def split_version(args) -> Union[List[dict], int]:
    """Run splat for one version, or for one of its overlays, and return the build edges.
    Runs in its own process: splat keeps its state in module globals, so it can only handle
    one config per process."""
    version, overlay, disassemble_all = args
    # No splat cache: a cached segment is not scanned, which loses the symbols it refers
    # to. configure_version() skips the whole split instead when nothing changed.
    try:
        split.main(
            [VERSIONS_DIR / version / f"{overlay or 'splat'}.yaml"],
            modes=["all"],
            verbose=False,
            use_cache=False,
            disassemble_all=disassemble_all,
        )
    except SystemExit as e:
        # splat reports an error by exiting, which a pool would wait on forever
        return e.code or 1
    return collect_edges(version, overlay, split.linker_writer.entries)


def generated_files(version: str) -> List[Path]:
    """What splat writes for a version: the shared assets and the version's own files"""
    roots = [Path("assets"), Path("asm") / version, Path("build") / version / "include"]
    files = [p for root in roots for p in root.rglob("*") if p.is_file()]
    files += [p for p in (Path("build") / version).glob("*") if p.suffix in (".ld", ".txt")]
    return files


def snapshot(version: str) -> Dict[Path, tuple]:
    return {p: (hashlib.sha1(p.read_bytes()).hexdigest(), p.stat().st_mtime_ns) for p in generated_files(version)}


def version_fingerprint(version: str, disassemble_all: bool) -> str:
    """Changes when the version has to be split again"""
    h = hashlib.sha1(f"{splat.__version__} {disassemble_all}".encode())
    inputs = [Path(__file__), baserom(version)]
    inputs += sorted((VERSIONS_DIR / version).glob("*.yaml")) + sorted((VERSIONS_DIR / version).glob("*.txt"))
    inputs += sorted((TOOLS_DIR / "splat_ext").glob("*.py"))
    for path in inputs:
        h.update(path.read_bytes())
    return h.hexdigest()


def configure_version(version: str, disassemble_all: bool) -> List[dict]:
    """Split a version and return its build edges, or reuse the edges of the last run when
    its config, symbols, rom and the tools are unchanged."""
    state_path = Path("build") / version / "configure.json"
    fingerprint = version_fingerprint(version, disassemble_all)
    if state_path.exists():
        state = json.loads(state_path.read_text())
        if state["fingerprint"] == fingerprint:
            print(f"== {version}: unchanged")
            return state["edges"]

    print(f"== {version}")
    before = snapshot(version)

    # One fresh process per config (see split_version). The ROM comes first: splitting it
    # unpacks the overlays, which is what their own configs split.
    ctx = multiprocessing.get_context("spawn")
    edges = []
    for overlay in [None] + version_overlays(version):
        with ctx.Pool(1) as pool:
            result = pool.map(split_version, [(version, overlay, disassemble_all)])[0]
        if isinstance(result, int):
            sys.exit(result)
        edges += result

    # splat rewrites every file. Find the ones whose content changed, and give the others
    # their old timestamp back so ninja does not rebuild them.
    written = {}
    for path in generated_files(version):
        mtime = path.stat().st_mtime_ns
        if path in before and before[path][1] == mtime:
            continue
        digest = hashlib.sha1(path.read_bytes()).hexdigest()
        if path.parts[0] == "assets":
            written[str(path)] = digest
        if path in before and before[path][0] == digest:
            os.utime(path, ns=(before[path][1], before[path][1]))

    # assets/ is shared between versions, so a file name stands for one content. A version
    # whose asset differs has to extract it under its own name (see README).
    clashes = []
    for other in available_versions():
        other_state = Path("build") / other / "configure.json"
        if other == version or not other_state.exists():
            continue
        theirs = json.loads(other_state.read_text())["assets"]
        mine = sorted(p for p, digest in written.items() if theirs.get(p, digest) != digest)
        if mine:
            clashes += [(p, other) for p in mine]
            other_state.unlink()  # its files were overwritten: split it again next time
    if clashes:
        print(f"ERROR: {version} extracted {len(clashes)} assets that differ from another version's file of the same name:")
        for path, other in clashes[:20]:
            print(f"  {path} ({other})")
        if len(clashes) > 20:
            print(f"  ... and {len(clashes) - 20} more")
        print(f"Give them their own name in versions/{version}/splat.yaml (e.g. a _{version} suffix).")
        sys.exit(1)

    state_path.parent.mkdir(parents=True, exist_ok=True)
    state_path.write_text(json.dumps({"fingerprint": fingerprint, "assets": written, "edges": edges}))
    return edges


def write_build_script(edges_per_version: Dict[str, List[dict]], use_ccache: bool):
    ninja = ninja_syntax.Writer(open(str(ROOT / "build.ninja"), "w"), width=9999)
    write_rules(ninja, use_ccache)

    # Merge the versions. Outputs outside build/<version> are shared: each version asks
    # for the same edge, and it must be the same edge.
    seen: Dict[tuple, dict] = {}
    owner: Dict[tuple, str] = {}
    clashes = []
    for version, edges in edges_per_version.items():
        for edge in edges:
            key = tuple(edge["outputs"])
            if key in seen:
                if seen[key] != edge:
                    clashes.append((key[0], owner[key], seen[key], version, edge))
                continue
            seen[key] = edge
            owner[key] = version
    if clashes:
        # e.g. a sprite with the same image but other attributes in its header
        print(f"ERROR: {len(clashes)} shared files are built differently by two versions:")
        for out, v1, e1, v2, e2 in clashes:
            diff = {k: (e1["variables"].get(k), e2["variables"].get(k)) for k in {**e1["variables"], **e2["variables"]} if e1["variables"].get(k) != e2["variables"].get(k)}
            print(f"  {out}: {v1} / {v2}: {diff or (e1['inputs'], e2['inputs'])}")
        print("Give the differing one its own name in its splat.yaml, then configure with --clean.")
        sys.exit(1)
    for key, edge in seen.items():
        if True:
            ninja.build(
                outputs=edge["outputs"],
                rule=edge["rule"],
                inputs=edge["inputs"],
                implicit=edge.get("implicit", []),
                order_only=edge.get("order_only", []),
                variables=edge.get("variables", {}),
                implicit_outputs=edge.get("implicit_outputs", []),
            )

    ninja.default(list(edges_per_version))


def graph_segments():

    import matplotlib.pyplot as plt
    import numpy as np
    import pandas as pd
    from splat.segtypes.segment import Segment

    graph_items = []
    vram_start = 0x80000400

    for item in split.segment_rams.items():
        segment: Segment = item[2]
        graph_items.append(
            dict(
                Segment=segment.name,
                VRAMStart=segment.vram_start,
                VRAMEnd=segment.vram_end,
                VRAMLength=segment.vram_end - segment.vram_start,
                PosFromStart=segment.vram_start - vram_start,
            )
        )

    # Sort graph_items by VRAMStart
    graph_items = sorted(graph_items, key=lambda x: x["VRAMStart"])

    df = pd.DataFrame(graph_items)
    plt.barh(y=df["Segment"], width=df["VRAMLength"], left=df["PosFromStart"])
    plt.grid(axis="x")

    axes = plt.gca()
    xlabels = map(lambda t: "0x%08X" % (int(t) + vram_start), axes.get_xticks())
    axes.set_xticklabels(xlabels)

    plt.show()


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description="Configure the project")
    parser.add_argument(
        "versions",
        nargs="*",
        help="Versions to configure (default: every version in versions/ that has a baserom.z64)",
    )
    parser.add_argument(
        "-c",
        "--clean",
        help="Clean extraction and build artifacts",
        action="store_true",
    )
    parser.add_argument(
        "-s",
        "--setup",
        help="Download and extract IDO compiler",
        action="store_true",
    )
    parser.add_argument(
        "-d",
        "--disassemble-all",
        help="Disassemble matched functions and migrated data too",
        action="store_true",
    )
    parser.add_argument(
        "--no-ccache",
        help="Don't use ccache for game C, even if it is installed",
        action="store_true",
    )
    args = parser.parse_args()

    if args.clean:
        clean()

    if args.setup:
        setup()
        sys.exit(0)

    known = available_versions()
    versions = args.versions or [v for v in known if baserom(v).exists()]
    for version in versions:
        if version not in known:
            print(f"Unknown version {version} (have: {', '.join(known)})")
            sys.exit(1)
        if not baserom(version).exists():
            print(f"{baserom(version)} is missing!")
            sys.exit(1)
    if not versions:
        print(f"No ROM found. Put one at versions/<version>/baserom.z64 ({', '.join(known)})")
        sys.exit(1)

    use_ccache = not args.no_ccache and shutil.which("ccache") is not None

    edges_per_version = {v: configure_version(v, args.disassemble_all) for v in versions}

    write_build_script(edges_per_version, use_ccache)

    write_permuter_settings()
