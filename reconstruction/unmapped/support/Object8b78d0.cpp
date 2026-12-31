// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x8b78d0 Object8b78d0::Object8b78d0
// CI hash: 0x8b78d0 ??0Object8b78d0@@QEAA@PEAX@Z
// Adapted bodies: none
#include "Object8b78d0.h"

// Keeps the owner and starts with both points at zero.
Object8b78d0::Object8b78d0(void* a_owner) :
    owner(a_owner),
    point08(g_zeroPoint_8b78d0),
    point14(g_zeroPoint_8b78d0),
    unk20(0),
    unk28(0)
{
}
