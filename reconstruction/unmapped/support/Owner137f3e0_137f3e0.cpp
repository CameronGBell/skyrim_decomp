// Source exposure: mixed (the pinned image listing; declarations from the included GuardedCallbacks.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x137f320 (unmapped/support/Owner137f320_137f320): source copied, names replaced by placeholders.
// 0x137f3e0 Owner137f3e0::Function137f3e0
// Adapted bodies: none.
// CI hash: 0x137f3e0 ?Function137f3e0@Owner137f3e0@@SAXPEAV1@@Z
#include "Owner137f3e0_137f3e0.h"

// When the object exists, destroys it (the second block, then the first, then the base) and releases its memory.
void Owner137f3e0::Function137f3e0(Owner137f3e0* a_object)
{
    if (a_object) {
        a_object->~Owner137f3e0();
        ReleaseMemory(a_object);
    }
}