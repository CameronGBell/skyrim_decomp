// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// CI hash: 0xcd26f0 ?Functioncd26f0@@YAXPEAUObjcd26f0@@@Z
// 0xcd26f0 Functioncd26f0
// Adapted bodies: none
#include "FreeFunction_cd26f0.h"

// Decrement the live count before base cleanup.
void Functioncd26f0(Objcd26f0* a_object)
{
    a_object->~Objcd26f0();
}
