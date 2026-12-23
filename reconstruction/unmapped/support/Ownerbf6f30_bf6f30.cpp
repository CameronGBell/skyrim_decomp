// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbf6eb0 (unmapped/support/Ownerbf6eb0_bf6eb0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xbf6f30 Ownerbf6f30::Functionbf6f30
// Adapted bodies: none.
// CI hash: 0xbf6f30 ?Functionbf6f30@Ownerbf6f30@@QEAAXPEAV1@_K@Z
#include "Ownerbf6f30_bf6f30.h"

// guess: calls the first callee with the given object and key unless the given object is this, then passes the key on to the second callee.
void Ownerbf6f30::Functionbf6f30(Ownerbf6f30* a_other, std::uint64_t a_key)
{
    if (this != a_other)
    {
        Calleebf83f0(a_other, a_key);
    }
    return Calleebf6ef0(a_key);
}
