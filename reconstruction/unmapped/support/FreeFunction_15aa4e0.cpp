// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15aa4e0 Function15aa4e0
// CI hash: 0x15aa4e0 ?Function15aa4e0@@YAXPEAX00@Z
// Adapted bodies: none.
#include "FreeFunction_15aa4e0.h"

// Dispatch the supplied data with the low tag bit set.
void Function15aa4e0(void* source, void* target, void* data)
{
    Dispatch15aa4e0(*GetTag15aa4e0() | 1, source, target, 0, data);
}
