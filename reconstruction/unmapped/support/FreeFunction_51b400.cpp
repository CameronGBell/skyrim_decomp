// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// CI hash: 0x51b400 ?Function51b400@@YAPEAUObj51b400@@PEAU1@PEAX@Z
// 0x51b400 Function51b400
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_51b400.h"
#include <new>

// Start in mode two with an owner and no extra object.
Obj51b400* Function51b400(Obj51b400* a_storage, void* a_owner)
{
    return new (a_storage) Obj51b400(a_owner);
}
