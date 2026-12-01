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

| Version | Rom | sha1 |
|---|---|---|
| `us` | North America | `edc7c49cc568c045fe48be0d18011c30f393cbaf` |
| `pal_en` | Europe (English) | `d575b393812a0a59fbb52f3ce55ce4d7bc5f3225` |
| `pal_de` | Germany | `f1fe20e26c3803c0e4ea33711be5e0edf8e9c4be` |
| `pal_fr` | France | `9ee1ed91ad6e00cc50e1a1513a256ccceb9a41df` |
| `pal_es` | Spain | `24da787140662d1fb40d8e17199ce6412d72dedc` |
| `pal_it` | Italy | `a4dae7f86e463fe5351b3e74a1d044a95f3cbf41` |

All versions are built from the same `src/`. A version is named `<region>[_<language>]`, and the build defines both for its C: `pal_de` is `VERSION_PAL` and `LANG_DE`, `us` is `VERSION_US` and `LANG_EN`.

What belongs to one version:

- `versions/<version>/`: its splat config, symbol addresses and checksum.
- `asm/<version>/` and `build/<version>/`: generated.

### Code that differs

- A value that differs between the regions: `US_PAL(us, pal)`, from `include/versions.h`.
- Code that differs: `#ifdef VERSION_PAL` or `#ifdef LANG_IT` around whole statements or functions.
- A file that differs as a whole has a variant next to it (`model_pal.c`), and the version's `splat.yaml` lists that one.

### Text

Translated text is not in the C. Each language has its headers in `include/lang/<language>/`, one per part of the game, and they all define the same names; `#include "lang.h"` gives a file the ones of the language being built.

- `TEXT_*`: a string, or a list of strings for a table.
- Layout numbers that follow from the text (a box that is wider in German) are named constants next to it.
- `IMG_*`: the file to include for an image that has text in it.
- `english.h` is both US and PAL English, with `US_PAL()` where the two differ.

All text is UTF-8, in C files and headers, and is converted with a standard encoding when it is compiled: EUC-JP for US, Latin-1 for the PAL versions. So Japanese is plain text in US, and `"Größe"` is plain text in the German header.

What a region's encoding cannot write, or its font has somewhere else, is written as its bytes:

- Recurring characters have a name in `include/lang.h`: `TEXT_POKEMON` (the US font has its é in another place), `CHAR_PKMN`, `CHAR_UP`, `CHAR_LEFT` and so on. They are strings: `"Same " CHAR_PKMN`.
- The PAL ROMs still contain some Japanese text. There the PAL side has the bytes: `US_PAL("ひらく", "\xA4\xD2\xA4\xE9\xA4\xAF")`.

### Assets

Extracted assets are shared: `assets/` holds one copy of everything the versions have in common, and `build/assets/` its converted form. So **a file name in `assets/` stands for one content**. An asset that differs between versions has a suffix in every version that says whose it is, given by each version's `splat.yaml`:

| Suffix | Used by |
|---|---|
| `_en`, `_de`, `_fr`, `_es`, `_it` | that language (`_en` is US and PAL English) |
| `_en_ntsc`, `_en_pal` | US English, PAL English, when those differ |
| `_ntsc`, `_pal` | US, all PAL versions |

A version whose image is the same as another language's uses that file (the German report title is `report_title_en_ntsc.png`).

```yaml
- start: 0x887680
  type: snap_sprite
  name: camera_check_title_de   # the file: camera_check_title_de.png
  symbol: camera_check_title    # the C names stay camera_check_title_*
```

Top-level blobs (`padding`, `main_menu_vpk0`, `audio/sbk`) keep their name, because it is also their linker symbol, and go to a folder instead: `dir: de` puts them in `assets/de/`.

`configure.py` stops with a list when a version extracts something else over another version's file.
