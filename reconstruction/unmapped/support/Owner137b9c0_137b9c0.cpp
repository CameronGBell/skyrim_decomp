// Source exposure: mixed (the pinned image listing; names from the included leaves/GuardedCallbacks.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x137b8d0 (unmapped/support/Owner137b8d0_137b8d0): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x137b9c0 Owner137b9c0::Function137b9c0
// CI hash: 0x137b9c0 ?Function137b9c0@Owner137b9c0@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Owner137b9c0_137b9c0.h"

// guess: does nothing for a null pointer; otherwise runs the object's destructor, which tears down the sub-object
// and the three buffers, and releases the object's own block through the guarded release hook.
void Owner137b9c0::Function137b9c0(Owner137b9c0* a_object)
{
    if (a_object != nullptr) {
        a_object->~Owner137b9c0();
        ReleaseBlock137b9c0(a_object);
    }
}
