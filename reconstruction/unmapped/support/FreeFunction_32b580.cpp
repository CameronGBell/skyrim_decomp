// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// CI hash: 0x32b580 ?Function32b580@@YAPEAUObj32b580@@PEAU1@@Z
// 0x32b580 Function32b580
// Adapted bodies: none
#include "FreeFunction_32b580.h"
#include <new>

// Set the numerical defaults and clear the trailing byte.
Obj32b580* Function32b580(Obj32b580* a_storage)
{
    return new (a_storage) Obj32b580();
}
