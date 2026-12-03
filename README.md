# pokemonsnap

[![US Data]](https://decomp.dev/ethteck/pokemonsnap/us)
[![US Bytes]](https://decomp.dev/ethteck/pokemonsnap/us)
[![US Functions]](https://decomp.dev/ethteck/pokemonsnap/us)

[US Data]: https://decomp.dev/ethteck/pokemonsnap/us.svg?mode=shield&label=US+Bytes&measure=matched_data_percent
[US Bytes]: https://decomp.dev/ethteck/pokemonsnap/us.svg?mode=shield&label=US+Bytes&measure=matched_code_percent
[US Functions]: https://decomp.dev/ethteck/pokemonsnap/us.svg?mode=shield&label=US+Functions&measure=matched_functions_percent

A WIP decomp of Pokemon Snap.

Note: To use this repository, you must already have a rom for the game.

For Python dependencies:
`uv sync`

## Setup

1. Place your Pokemon Snap rom at `versions/<version>/baserom.z64` (see the table below). One rom is enough: only the versions you have a rom for are built.
2. (one-time) Set up tools: `uv run configure.py --setup`
3. Run extraction and disassembly: `uv run configure.py`
4. Rebuild the rom: `ninja` (or `ninja pal_de` for one version). The result is `build/<version>/pokemonsnap.z64`.

Installing [ccache](https://ccache.dev) is optional. With it, C that comes out the same in several versions is compiled once.

## Versions

| Version | Rom | Defines | sha1 |
|---|---|---|---|
| `us` | North America | `VERSION_US` `LANG_EN` | `edc7c49cc568c045fe48be0d18011c30f393cbaf` |
| `au` | Australia | `VERSION_AU` `LANG_EN` | `eb388731bb7530f60e3ad4a1652f79296b5063ec` |
| `gateway` | Gateway 64 (hotel and airline rental system) | `VERSION_GATEWAY` `LANG_EN` | `b624c57e4d9e7851b422475a200fe72a300e3b1c` |
| `station` | Snap Station (sticker-printing kiosk) | `VERSION_STATION` `LANG_EN` | `1e16c19ff303f9283d7b53545c4d575c6df43158` |
| `jp` | Japan | `VERSION_JP` `LANG_JP` (and `VERSION_JP_REV0`) | `5d7b3b8d4bb64da5b7ae5e1f132b26a282c33909` |
| `jp_rev1` | Japan, rev 1 | `VERSION_JP` `LANG_JP` | `635be62b427be4c2dab9617aa9f58cddea9d4155` |
| `pal_en` | Europe (English) | `VERSION_PAL` `LANG_EN` | `d575b393812a0a59fbb52f3ce55ce4d7bc5f3225` |
| `pal_de` | Germany | `VERSION_PAL` `LANG_DE` | `f1fe20e26c3803c0e4ea33711be5e0edf8e9c4be` |
| `pal_fr` | France | `VERSION_PAL` `LANG_FR` | `9ee1ed91ad6e00cc50e1a1513a256ccceb9a41df` |
| `pal_es` | Spain | `VERSION_PAL` `LANG_ES` | `24da787140662d1fb40d8e17199ce6412d72dedc` |
| `pal_it` | Italy | `VERSION_PAL` `LANG_IT` | `a4dae7f86e463fe5351b3e74a1d044a95f3cbf41` |

All versions are built from the same `src/`. The build gives each version's C a code base (`VERSION_*`) and a language (`LANG_*`); see `include/versions.h`.

What belongs to one version:

- `versions/<version>/`: its splat config, symbol addresses and checksum.
- `asm/<version>/` and `build/<version>/`: generated.

### Code that differs

- A value that differs on one line:
  - `US_PAL(us, pal)`: the European versions against all others
  - `JP_ELSE(jp, others)`: Japan against all others
  - `NTSC_PAL(ntsc, pal)`: the television standard. Europe and Australia are PAL (`VIDEO_PAL`)
- Code that differs: `#ifdef VERSION_JP`, `#ifdef VIDEO_PAL`, `#ifdef LANG_IT`, ... around whole statements or functions.
- A file that differs as a whole has a variant next to it (`world/gate/model_pal.c`), and the version's `splat.yaml` lists that one. Jynx, whose model was redesigned for Europe, has a folder for each design: `cave/jynx_old` and `cave/jynx_new`, in `src/` and in `assets/`; what both share (the animations) is in `cave/jynx`. A file only one version has (`rental_screen/main.c`) is only in that version's `splat.yaml`.

### Overlays

Three parts of the game are kept compressed in the ROM (vpk0) and unpacked to a fixed address when they are needed:

| Overlay | Contents | Unpacked to |
|---|---|---|
| `intro` | The title screen and options: 65 sprites, and the models of the intro scene | `VPK_VRAM` (`0x802B5000`) |
| `n64_logo` | The N64 logo shown when the game starts | `VPK_VRAM` |
| `illegal_copy_check` | A routine that is run when a level starts | `0x80200000` |

Each is built from source, as a small ROM of its own:

1. `versions/<version>/<overlay>.yaml` is its splat config, for its unpacked contents. `vram` is the address it is unpacked to.
2. Its C is compiled and linked at that address: `build/<version>/<overlay>.elf`.
3. The contents of that are compressed, and put in the ROM by the vpk0 segment `<overlay>_vpk0` of `splat.yaml`.

The object that holds the compressed overlay also defines the overlay's global symbols at their unpacked addresses. So the game's code refers to what is in an overlay by name (`extern Sprite intro_logo_sprite;`), and the address follows from the link.

An overlay's own symbol addresses are in `versions/<version>/symbol_addrs_<overlay>.txt`; what the overlays refer to outside themselves is in `undefined_syms_overlays.txt`.

A vpk0 segment without a config of its own is not built from source: its unpacked contents are extracted to `assets/` and compressed again as they are.

In the intro every sprite is an object of its own (`src/intro/sprites/`), and so is every model and each of its animations (`src/intro/todd/model.c`, `todd/anim/model/anim_0.c`), like the models of the levels.

Gateway has the same intro models in another state: other world geometry, part positions, some animations, one texture and a colour. Its extracted files that differ are next to the others' with a `_gateway` suffix, and the model sources pick them with `#ifdef VERSION_GATEWAY`. An animation that differs as a whole is a file of its own (`anim_0_gateway.c`) that Gateway's `intro.yaml` lists.

### Text

Translated text is not in the C. Each language has its headers in `include/lang/<language>/`, one per part of the game, and they all define the same names; `#include "lang.h"` gives a file the ones of the language being built.

- `TEXT_*`: a string, or a list of strings for a table.
- Layout numbers that follow from the text (a box that is wider in German) are named constants next to it.
- `IMG_*`: the file to include for an image that has text in it.
- English is shared by `us`, `au`, `gateway`, `station` and `pal_en`: `US_PAL()` where US and PAL differ, `EN_REVISED()` where the wording was revised after the US release (Australia, Gateway and Europe have the later one).
- Text that only Japan has differently and no translation touches is `JP_ELSE("日本語", "English")` in place.

All text is UTF-8, in C files and headers, and is converted with a standard encoding when it is compiled: Latin-1 for the PAL versions, EUC-JP for all others. So Japanese is plain text, and `"Größe"` is plain text in the German header.

What a region's encoding cannot write, or its font has somewhere else, is written as its bytes:

- Recurring characters have a name in `include/lang.h`: `TEXT_POKEMON` (the US font has its é in another place), `CHAR_PKMN`, `CHAR_UP`, `CHAR_LEFT` and so on. They are strings: `"Same " CHAR_PKMN`.
- The Japanese game uses two rows of EUC-JP for its own icons and controls: `MSG_NEWLINE`, `MSG_ICON_A`, ... in `include/msg_codes.h`.
- The PAL ROMs still contain some Japanese text. There the PAL side has the bytes: `US_PAL("ひらく", "\xA4\xD2\xA4\xE9\xA4\xAF")`.

### Assets

Extracted assets are shared: `assets/` holds one copy of everything the versions have in common, and `build/assets/` its converted form. So **a file name in `assets/` stands for one content**. An asset that differs between versions has a suffix in every version that says whose it is, given by each version's `splat.yaml`:

| Suffix | Used by |
|---|---|
| `_en`, `_jp`, `_de`, `_fr`, `_es`, `_it` | that language (`_en`: US and PAL English alike) |
| `_en_ntsc`, `_en_pal` | US English, PAL English, when those differ |
| `_ntsc`, `_pal` | US and Japan, the PAL versions |
| `_us`, `_au`, `_gateway`, `_station`, `_jp_rev1` | that version only |

A version whose image is the same as another language's uses that file (the German report title is `report_title_en_ntsc.png`).

```yaml
- start: 0x887680
  type: snap_sprite
  name: camera_check_title_de   # the file: camera_check_title_de.png
  symbol: camera_check_title    # the C names stay camera_check_title_*
```

Top-level blobs (`padding`, `intro_vpk0`, `audio/sbk`) keep their name, because it is also their linker symbol, and go to a folder instead: `dir: de` puts them in `assets/de/`.

`configure.py` stops with a list when a version extracts something else over another version's file.
