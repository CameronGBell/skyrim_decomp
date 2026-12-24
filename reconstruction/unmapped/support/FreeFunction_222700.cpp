// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x222700 Function222700
// CI hash: 0x222700 ?Function222700@@YAXPEAUResource222700@@@Z
// Adapted bodies: none.
#include <intrin.h>
#include "FreeFunction_222700.h"

// Destroy the resource when the last reference is released.
void Function222700(Resource222700* resource)
{
// Release the shared reference atomically.
    if (_InterlockedExchangeAdd(&resource->references, -1) == 1)
        delete resource;
}
