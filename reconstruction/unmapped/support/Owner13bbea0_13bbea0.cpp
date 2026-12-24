// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Element1264e70.h, labelled there; names from the included unmapped/support/Allocator3356368.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13bbd80 (unmapped/support/Owner13bbd80_13bbd80): source copied, names replaced by placeholders.
// 0x13bbea0 Owner13bbea0::Destroy13bbea0
// CI hash: 0x13bbea0 ?Destroy13bbea0@Owner13bbea0@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "Owner13bbea0_13bbea0.h"

// Destroys the object, which frees its four buffers and its part, then gives the object's own memory back; does
// nothing for a null pointer.
void Owner13bbea0::Destroy13bbea0(Owner13bbea0* a_object)
{
    if (a_object) {
        a_object->~Owner13bbea0();
        ReleaseBlock13bbea0(a_object);
    }
}
