// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction of the declarations and bodies from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4ee980 Base502970::Release
// CI hash: 0x4ee980 ?Release@Base502970@@QEAAXPEAX@Z
// Adapted bodies: none
#include "Base502970_4ee980.h"

// Drops one reference to the held object and deletes it with the last one.
void Base502970::Release(void* a_object)
{
    Obj4ee980* const object = static_cast<Obj4ee980*>(a_object);
    // Atomically take one from the count.
    if (object && _InterlockedDecrement(&object->unk18) == 0) {
        delete object;
    }
}
