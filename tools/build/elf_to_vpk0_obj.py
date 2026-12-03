#!/usr/bin/env python3
"""Make the object that puts a compressed overlay in the ROM.

  elf_to_vpk0_obj.py <overlay.elf> <overlay.vpk0> -o <out.o>

The object's .data is the compressed overlay. It also defines every global symbol of the
overlay, at the address the symbol has once the game has unpacked the overlay, so that
the game's code can refer to what is in it by name.
"""

from __future__ import annotations

import argparse
import subprocess
from pathlib import Path


def loaded_range(elf: Path, cross: str) -> tuple[int, int]:
    """The addresses the overlay occupies when loaded, bss included"""
    out = subprocess.run([f"{cross}objdump", "-h", str(elf)], check=True, capture_output=True, text=True).stdout
    lines = out.splitlines()
    start, end = None, 0
    for line, flags in zip(lines, lines[1:]):
        fields = line.split()
        # "Idx Name Size VMA LMA File-off Algn", with the section's flags on the next line
        if len(fields) == 7 and fields[0].isdigit() and "ALLOC" in flags:
            size, vma = int(fields[2], 16), int(fields[3], 16) & 0xFFFFFFFF
            start = vma if start is None else min(start, vma)
            end = max(end, vma + size)
    if start is None:
        raise SystemExit(f"{elf}: nothing in it is loaded")
    return start, end


def global_symbols(elf: Path, cross: str, start: int, end: int) -> list[tuple[int, str]]:
    out = subprocess.run([f"{cross}nm", "-g", "--defined-only", str(elf)], check=True, capture_output=True, text=True).stdout
    symbols = {}
    for line in out.splitlines():
        fields = line.split()
        if len(fields) != 3:
            continue
        value, name = int(fields[0], 16) & 0xFFFFFFFF, fields[2]
        # the end is included: <overlay>_VRAM_END and <overlay>_BSS_END are there
        if start <= value <= end and not name.startswith((".", "$")):
            symbols[name] = value
    return sorted((value, name) for name, value in symbols.items())


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("elf", type=Path)
    parser.add_argument("vpk0", type=Path)
    parser.add_argument("-o", "--output", type=Path, required=True)
    parser.add_argument("--cross", default="mips-linux-gnu-")
    args = parser.parse_args()

    start, end = loaded_range(args.elf, args.cross)

    lines = ['.section .data, "wa"', ".balign 16", f'.incbin "{args.vpk0.as_posix()}"', ""]
    for value, name in global_symbols(args.elf, args.cross, start, end):
        lines += [f".globl {name}", f"{name} = 0x{value:08X}"]

    asm_path = args.output.with_suffix(args.output.suffix + ".s")
    asm_path.write_text("\n".join(lines) + "\n")
    subprocess.run(
        [f"{args.cross}as", "-G0", "-EB", "-mtune=vr4300", "-march=vr4300", "-o", str(args.output), str(asm_path)],
        check=True,
    )


if __name__ == "__main__":
    main()
