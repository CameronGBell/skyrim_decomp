// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Element1264e70.h, labelled there; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13bbd80 Owner13bbd80::Destroy13bbd80
// CI hash: 0x13bbd80 ?Destroy13bbd80@Owner13bbd80@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Owner13bbd80_13bbd80.h"

// Destroys the object, which frees its four buffers and its part, then gives the object's own memory back; does
// nothing for a null pointer.
void Owner13bbd80::Destroy13bbd80(Owner13bbd80* a_object)
{
    if (a_object) {
        a_object->~Owner13bbd80();
        ReleaseBlock13bbd80(a_object);
    }
}
