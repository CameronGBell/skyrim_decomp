// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xa9f000 Ownera9f000::Ownera9f000
// Adapted bodies: none.
// CI hash: 0xa9f000 ??0Ownera9f000@@QEAA@PEAX0@Z
#include "Ownera9f000_a9f000.h"

// Stores the given owner pointer, starts four arrays empty and hands the object on to the setup callee. The first argument is not used.
Ownera9f000::Ownera9f000(void* a_unused, void* a_owner) :
    owner(a_owner)
{
    static_cast<void>(a_unused);
    Setupaa04d0();
}
