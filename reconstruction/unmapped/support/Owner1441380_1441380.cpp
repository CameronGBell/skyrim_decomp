// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Element1264e70.h and Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x14412c0 (unmapped/support/Owner14412c0_14412c0): source copied, names replaced by placeholders.
// 0x1441380 Owner1441380::DeleteObject
// Adapted bodies: none.
// CI hash: 0x1441380 ?DeleteObject@Owner1441380@@SAXPEAVObject1441380@@@Z
#include "Owner1441380_1441380.h"

// Deletes the object: the members are destroyed (last declared first), then the memory goes back through the
// allocator hook. A null pointer does nothing.
void Owner1441380::DeleteObject(Object1441380* a_object)
{
    if (a_object) {
        a_object->~Object1441380();
        Object1441380::ReleaseBlock(a_object);
    }
}
