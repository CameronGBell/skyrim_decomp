// Source exposure: mixed (the pinned image listing; names from the included bscore/BSThread_ce3fe0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xde9f80 Ownerde9f80::Functionde9f80
// Adapted bodies: none.
// CI hash: 0xde9f80 ?Functionde9f80@Ownerde9f80@@QEAAMXZ
#include "Ownerde9f80_de9f80.h"

// Reads the float member while holding the object's lock.
float Ownerde9f80::Functionde9f80()
{
    EnterCriticalSection(&lock);
    float result = value;
    LeaveCriticalSection(&lock);
    return result;
}
