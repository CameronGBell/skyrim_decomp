// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f6320 Function12f6320
// CI hash: 0x12f6320 ?Function12f6320@@YAIH@Z
// Adapted bodies: none.
#include "FreeFunction_12f6320.h"

// Map the seven recognized kinds to their codes and return zero for unknown kinds.
unsigned Function12f6320(int kind)
{
    switch (kind) {
    case 1: return 3;
    case 2: return 7;
    case 3: return 5;
    case 4: return 1;
    case 5: return 8;
    case 6: return 4;
    case 7: return 2;
    default: return 0;
    }
}
