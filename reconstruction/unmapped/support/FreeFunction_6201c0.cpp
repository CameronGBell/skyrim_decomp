// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6201c0 Function6201c0
// Adapted bodies: none
#include "FreeFunction_6201c0.h"

// Unpacks fields from src into dst and resolves key00 via g_saveLoadGame3223e18.
void Function6201c0(Dst6201c0* dst, const Src6201c0* src)
{
    dst->val04 = src->short02;
    dst->val08 = src->short04;
    dst->val0C = src->val06;
    dst->id00 = Helper614dc0(&g_saveLoadGame3223e18->sub30, src->key00);
}
