// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb50a00 Ownerb50a00::Functionb50a00
// CI hash: 0xb50a00 ?Functionb50a00@Ownerb50a00@@SAXPEAV1@H@Z
// Adapted bodies: none.
#include "Ownerb50a00_b50a00.h"

#include <new>

// guess: does nothing for a null object; otherwise rebuilds the object in place, and when both the argument and the flag member are set (the rebuild leaves that member as it was), passes the object on to the callee with the flag set
void Ownerb50a00::Functionb50a00(Ownerb50a00* a_object, std::int32_t a_flag)
{
    if (a_object == nullptr) {
        return;
    }
    new (a_object) Ownerb50a00;
    if (a_flag == 0) {
        return;
    }
    if (a_object->unk146 == 0) {
        return;
    }
    return Calleeb65550(a_object, true);
}
