// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbfac10 Ownerbfac10::Functionbfac10
// CI hash: 0xbfac10 ?Functionbfac10@Ownerbfac10@@SAXPEAV1@H@Z
// Adapted bodies: none.
#include "Ownerbfac10_bfac10.h"

#include <new>

// guess: does nothing for a null object; otherwise rebuilds the object in place, and when the flag is set passes the object and flag on to the callee
void Ownerbfac10::Functionbfac10(Ownerbfac10* a_object, std::int32_t a_flag)
{
    if (a_object == nullptr) {
        return;
    }
    new (a_object) Ownerbfac10;
    if (a_flag != 0) {
        return Calleebfec90(a_object, a_flag);
    }
}
