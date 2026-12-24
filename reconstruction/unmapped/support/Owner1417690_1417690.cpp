// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1417690 Owner1417690::DeleteObject
// Adapted bodies: none.
// CI hash: 0x1417690 ?DeleteObject@Owner1417690@@SAXPEAVObject1417690@@@Z
#include "Owner1417690_1417690.h"

// Deletes the object: the destructor runs the callee and drops the shared pointer, then the memory goes back
// through the allocator hook. A null pointer does nothing.
void Owner1417690::DeleteObject(Object1417690* a_object)
{
    if (a_object) {
        a_object->~Object1417690();
        Object1417690::ReleaseBlock(a_object);
    }
}
