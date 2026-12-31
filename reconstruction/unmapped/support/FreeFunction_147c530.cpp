// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// CI hash: 0x147c530 ?Function147c530@@YAPEAUObj147c530@@PEAU1@PEAX@Z
// 0x147c530 Function147c530
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_147c530.h"
#include <new>

// Remember the supplied owner.
Obj147c530* Function147c530(Obj147c530* a_storage, void* a_owner)
{
    return new (a_storage) Obj147c530(a_owner);
}
