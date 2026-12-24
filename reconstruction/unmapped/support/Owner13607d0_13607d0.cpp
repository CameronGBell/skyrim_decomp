// Source exposure: mixed (the pinned image listing; the shared GuardedCallbacks header, which carries its own credit; names from the included leaves/GuardedCallbacks.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13607d0 Owner13607d0::Function
// Adapted bodies: none.
// CI hash: 0x13607d0 ?Function@Owner13607d0@@SAXPEAUObject13607d0@@@Z
#include "Owner13607d0_13607d0.h"

// guess: destroys the object, which tears down its part, then its buffer, then releases its memory; a null object does nothing.
void Owner13607d0::Function(Object13607d0* a_object)
{
    if (a_object != nullptr) {
        a_object->~Object13607d0();
        Object13607d0::ReleaseMemory(a_object);
    }
}