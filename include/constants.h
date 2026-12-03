#ifndef _CONSTANTS_H
#define _CONSTANTS_H

#include "ultra64.h"

/* Where the intro and n64_logo overlays are unpacked. Their splat configs
   (versions/<version>/intro.yaml, n64_logo.yaml) link them at this address: vram there. */
#define VPK_VRAM 0x802B5000 // TODO SHIFT hard-coded VRAM

#endif
