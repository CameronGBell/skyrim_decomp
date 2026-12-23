// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xbf6eb0 Ownerbf6eb0::Functionbf6eb0
// Adapted bodies: none.
// CI hash: 0xbf6eb0 ?Functionbf6eb0@Ownerbf6eb0@@QEAAXPEAV1@_K@Z
#include "Ownerbf6eb0_bf6eb0.h"

// guess: calls the first callee with the given object and key unless the given object is this, then passes the key on to the second callee.
void Ownerbf6eb0::Functionbf6eb0(Ownerbf6eb0* a_other, std::uint64_t a_key)
{
    if (this != a_other)
    {
        Calleebf83f0(a_other, a_key);
    }
    return Calleebf6e70(a_key);
}
