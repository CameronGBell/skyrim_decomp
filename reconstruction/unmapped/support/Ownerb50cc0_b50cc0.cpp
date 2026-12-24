// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xb50a00 (unmapped/support/Ownerb50a00_b50a00): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xb50cc0 Ownerb50cc0::Functionb50cc0
// CI hash: 0xb50cc0 ?Functionb50cc0@Ownerb50cc0@@SAXPEAV1@H@Z
// Adapted bodies: none.
#include "Ownerb50cc0_b50cc0.h"

#include <new>

// guess: does nothing for a null object; otherwise rebuilds the object in place, and when both the argument and the flag member are set (the rebuild leaves that member as it was), passes the object on to the callee with the flag set
void Ownerb50cc0::Functionb50cc0(Ownerb50cc0* a_object, std::int32_t a_flag)
{
    if (a_object == nullptr) {
        return;
    }
    new (a_object) Ownerb50cc0;
    if (a_flag == 0) {
        return;
    }
    if (a_object->unkAA == 0) {
        return;
    }
    return Calleeb65550(a_object, true);
}
