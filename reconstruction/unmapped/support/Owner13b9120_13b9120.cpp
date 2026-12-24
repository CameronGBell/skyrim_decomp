// Source exposure: mixed (the pinned image listing; Array1450310 and g_allocator3356368 from included headers, labelled there; names from the included unmapped/support/Element1450310.h, labelled there; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13b9120 Owner13b9120::Function13b9120
// CI hash: 0x13b9120 ?Function13b9120@Owner13b9120@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Owner13b9120_13b9120.h"

// guess: for a non-null object, runs its destructor (which frees the four buffers) and then gives the object's own memory back.
void Owner13b9120::Function13b9120(Owner13b9120* a_object)
{
    if (a_object) {
        a_object->~Owner13b9120();
        ReleaseBlock13b9120(a_object);
    }
}
