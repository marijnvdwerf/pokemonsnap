# Gateway rental screen

The overlay displays the warning that pressing Reset loses previously saved data,
and waits for A before fading out. Its notice is one 227 x 39 RGBA16 sprite,
extracted as `assets/rental_screen/rental_screen_notice.png` and included in C
through the usual generated `.png.inc.h` file. The sprite has two rows of eight
tiles: seven 32-pixel-wide tiles and one 3-pixel-wide tile per row, with heights
32 and 7. The narrow tiles have a padded storage width of 4 texels. There are no
palettes: all sixteen bitmap buffers contain RGBA16 texels.

The original data labels are accounted for below. Tile coordinates are zero-based.
The `gsSPEndDisplayList()` before each bitmap is the standard sprite alignment
object emitted by `mksprite.py`, not a separate screen display list.

| Former label | C object / meaning |
| --- | --- |
| `D_800E2B60_AA2FA0` | `rental_screen_notice_bm0_0_C_dummy_aligner`, first bitmap's alignment display list |
| `D_800E2B68_AA2FA8` | `rental_screen_notice_bm0_0`, tile (0, 0), 32 x 32 |
| `D_800E3370_AA37B0` | `rental_screen_notice_bm0_1`, tile (0, 1), 32 x 32 |
| `D_800E3B78_AA3FB8` | `rental_screen_notice_bm0_2`, tile (0, 2), 32 x 32 |
| `D_800E4380_AA47C0` | `rental_screen_notice_bm0_3`, tile (0, 3), 32 x 32 |
| `D_800E4B88_AA4FC8` | `rental_screen_notice_bm0_4`, tile (0, 4), 32 x 32 |
| `D_800E5390_AA57D0` | `rental_screen_notice_bm0_5`, tile (0, 5), 32 x 32 |
| `D_800E5B98_AA5FD8` | `rental_screen_notice_bm0_6`, tile (0, 6), 32 x 32 |
| `D_800E63A0_AA67E0` | `rental_screen_notice_bm0_7`, tile (0, 7), 3 x 32 |
| `D_800E64A8_AA68E8` | `rental_screen_notice_bm1_0`, tile (1, 0), 32 x 7 |
| `D_800E6670_AA6AB0` | `rental_screen_notice_bm1_1`, tile (1, 1), 32 x 7 |
| `D_800E6838_AA6C78` | `rental_screen_notice_bm1_2`, tile (1, 2), 32 x 7 |
| `D_800E6A00_AA6E40` | `rental_screen_notice_bm1_3`, tile (1, 3), 32 x 7 |
| `D_800E6BC8_AA7008` | `rental_screen_notice_bm1_4`, tile (1, 4), 32 x 7 |
| `D_800E6D90_AA71D0` | `rental_screen_notice_bm1_5`, tile (1, 5), 32 x 7 |
| `D_800E6F58_AA7398` | `rental_screen_notice_bm1_6`, tile (1, 6), 32 x 7 |
| `D_800E7120_AA7560` | `rental_screen_notice_bm1_7`, tile (1, 7), 3 x 7 |
| `D_800E7158_AA7598` | `rental_screen_notice_bitmaps`, 16 `Bitmap` descriptors |
| `D_800E7258_AA7698` | `rental_screen_notice_sprite`, 0x44-byte `Sprite` header |
| `D_800E729C_AA76DC` | `rentalScreenSettings`, framebuffer and video settings |
| `D_800E72B8_AA76F8` | `rentalScreenLights.a`, ambient component of `Lights1` |
| `D_800E72C0_AA7700` | `rentalScreenLights.l[0]`, directional component of `Lights1` |
| `D_800E72D0_AA7710` | `rentalScreenSetupDL`, render state and lighting display list |
| `D_800E7328_AA7768` | `rentalScreenRunning`, Gateway pause/resume state |
| `D_800E732C_AA776C` | `rentalScreenSetup`, `SceneSetup` structure |
| `D_800E733C_AA777C` | `rentalScreenSetup.gtlSetup.heapSize`, a field inside that structure |

## BSS

- `0x800E73C0`: `rental_screen_notice_dl`, 216 `Gfx` entries (0x6C0 bytes),
  referenced by the sprite header. The count is `NUM_DL(16)`.
- `0x800E7A80`: `rentalScreenUnknownBss`, 16 bytes with no identifying references.
- `0x800E7A90`: `rentalScreenNoticeObject` (formerly `D_800E7A90_AA7ED0`),
  the `GObj*` returned when the notice sprite is created.
- `0x800E7A94`: `rentalScreenFrameCount` (formerly `D_800E7A94_AA7ED4`),
  incremented once per frame by its object process.
- The final eight bytes are the overlay's BSS alignment.

## Rental save slot

`rental_save` covers ROM `0xFE0D5C..0x1000000`. All 0x1F2A4 bytes in the
Gateway target are `0xFF`. This is erased storage reserved for one `UnkBigBoy`
from `src/more_funcs/more_funcs.h`, not an initialized save image or an unknown
encoded asset. It remains a binary segment to preserve the erased bytes exactly.

The save routines DMA the entire structure to and from this slot. A populated
slot contains the 16-byte MD4 state, `HAL_SNAP_V1.0-1` version string, settings and
progress, 69 report photos, four additional photos, and 60 album entries with
comments. The all-`0xFF` version string fails validation; the initialization path
then creates an empty save in RAM. The digest is calculated when that save is
written. The slot's start is derived from the 16 MiB cartridge size minus
`sizeof(UnkBigBoy)`.
