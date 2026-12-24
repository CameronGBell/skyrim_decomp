// Source exposure: mixed (the pinned image listing; declarations from the included GuardedCallbacks.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x137f320 Owner137f320::Function137f320
// Adapted bodies: none.
// CI hash: 0x137f320 ?Function137f320@Owner137f320@@SAXPEAV1@@Z
#include "Owner137f320_137f320.h"

// When the object exists, destroys it (the second block, then the first, then the base) and releases its memory.
void Owner137f320::Function137f320(Owner137f320* a_object)
{
    if (a_object) {
        a_object->~Owner137f320();
        ReleaseMemory(a_object);
    }
}