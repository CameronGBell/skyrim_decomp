// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x870c20 Function870c20
// Adapted bodies: none
#include "FreeFunction_870c20.h"

// Destroys and frees the object stored in *a_slot when non-null.
void Function870c20(Obj870c20** a_slot)
{
    Obj870c20* obj = *a_slot;
    if (obj != nullptr) {
        delete obj;
    }
}
