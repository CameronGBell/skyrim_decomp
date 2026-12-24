// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1417690 (unmapped/support/Owner1417690_1417690): source copied, names replaced by placeholders.
// 0x1417720 Owner1417720::DeleteObject
// Adapted bodies: none.
// CI hash: 0x1417720 ?DeleteObject@Owner1417720@@SAXPEAVObject1417720@@@Z
#include "Owner1417720_1417720.h"

// Deletes the object: the destructor runs the callee and drops the shared pointer, then the memory goes back
// through the allocator hook. A null pointer does nothing.
void Owner1417720::DeleteObject(Object1417720* a_object)
{
    if (a_object) {
        a_object->~Object1417720();
        Object1417720::ReleaseBlock(a_object);
    }
}
