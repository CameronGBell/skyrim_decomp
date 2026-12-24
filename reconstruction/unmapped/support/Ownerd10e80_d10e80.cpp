// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd10e80 Ownerd10e80::operator=
// CI hash: 0xd10e80 ??4Ownerd10e80@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: none.
#include "Ownerd10e80_d10e80.h"

// Copies the first pointer, copies the shared pointer and raises its count, assigns the value slot and returns this.
Ownerd10e80& Ownerd10e80::operator=(const Ownerd10e80& a_source)
{
    unk00 = a_source.unk00;
    SharedCountd10e80* counted = a_source.shared;
    shared = counted;
    ++counted->refCount;
    slot = a_source.slot;
    return *this;
}
