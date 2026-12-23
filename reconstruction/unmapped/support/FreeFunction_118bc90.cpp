// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x118bc90 Function118bc90
// Adapted bodies: none
#include "FreeFunction_118bc90.h"

// Copies the 20-byte block at +0x668 into out when non-null, and optionally clears the source fields.
void Function118bc90(Obj118bc90* src, Block118bc90* out, bool clear)
{
    if (out != nullptr) {
        *out = src->block668;
    }
    if (clear) {
        src->block668.part00 = 0u;
        src->block668.part04 = 0u;
        src->block668.part08 = 0u;
        src->block668.part0C = 0u;
        src->block668.part10 = 0u;
    }
}
