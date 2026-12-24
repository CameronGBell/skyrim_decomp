// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Element1264e70.h and Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x14412c0 Owner14412c0::DeleteObject
// Adapted bodies: none.
// CI hash: 0x14412c0 ?DeleteObject@Owner14412c0@@SAXPEAVObject14412c0@@@Z
#include "Owner14412c0_14412c0.h"

// Deletes the object: the members are destroyed (last declared first), then the memory goes back through the
// allocator hook. A null pointer does nothing.
void Owner14412c0::DeleteObject(Object14412c0* a_object)
{
    if (a_object) {
        a_object->~Object14412c0();
        Object14412c0::ReleaseBlock(a_object);
    }
}
