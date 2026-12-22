// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15b28d0 Function15b28d0
// CI hash: 0x15b28d0 ?Function15b28d0@@YAHPEAXPEBDPEADH@Z
// Adapted bodies: none.
#include "FreeFunction_15b28d0.h"

// Compress with the maximum output bound for the input size.
int Function15b28d0(void* state, const char* source, char* output, int size)
{
    const int bound = static_cast<unsigned>(size) > 0x7E000000u ? 0 : size + size / 255 + 16;
    return Compress15b28d0(state, source, output, size, bound, 1);
}
