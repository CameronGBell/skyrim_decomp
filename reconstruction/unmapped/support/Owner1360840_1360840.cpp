// Source exposure: mixed (the pinned image listing; the shared GuardedCallbacks header, which carries its own credit; names from the included leaves/GuardedCallbacks.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13607d0 (unmapped/support/Owner13607d0_13607d0): source copied, names replaced by placeholders.
// 0x1360840 Owner1360840::Function
// Adapted bodies: none.
// CI hash: 0x1360840 ?Function@Owner1360840@@SAXPEAUObject1360840@@@Z
#include "Owner1360840_1360840.h"

// guess: destroys the object, which tears down its part, then its buffer, then releases its memory; a null object does nothing.
void Owner1360840::Function(Object1360840* a_object)
{
    if (a_object != nullptr) {
        a_object->~Object1360840();
        Object1360840::ReleaseMemory(a_object);
    }
}