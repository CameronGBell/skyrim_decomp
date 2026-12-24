// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbfac10 (unmapped/support/Ownerbfac10_bfac10): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xbfac90 Ownerbfac90::Functionbfac90
// CI hash: 0xbfac90 ?Functionbfac90@Ownerbfac90@@SAXPEAV1@H@Z
// Adapted bodies: none.
#include "Ownerbfac90_bfac90.h"

#include <new>

// guess: does nothing for a null object; otherwise rebuilds the object in place, and when the flag is set passes the object and flag on to the callee
void Ownerbfac90::Functionbfac90(Ownerbfac90* a_object, std::int32_t a_flag)
{
    if (a_object == nullptr) {
        return;
    }
    new (a_object) Ownerbfac90;
    if (a_flag != 0) {
        return Calleec50480(a_object, a_flag);
    }
}
