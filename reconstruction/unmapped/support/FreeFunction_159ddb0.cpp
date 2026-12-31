// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// CI hash: 0x159ddb0 ?Construct159ddb0@@YAPEAUObj159ddb0@@PEAX@Z
// 0x159ddb0 Construct159ddb0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json

#include "FreeFunction_159ddb0.h"

#include <new>

// Start the lifetime of an empty object in caller storage.
Obj159ddb0* Construct159ddb0(void* a_storage)
{
    return new (a_storage) Obj159ddb0;
}
