// Source exposure: mixed (the pinned image listing; names from the included bscore/BSThread_ce3fe0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xde9f80 (unmapped/support/Ownerde9f80_de9f80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xde9fd0 Ownerde9fd0::Functionde9fd0
// Adapted bodies: none.
// CI hash: 0xde9fd0 ?Functionde9fd0@Ownerde9fd0@@QEAAMXZ
#include "Ownerde9fd0_de9fd0.h"

// Reads the float member while holding the object's lock.
float Ownerde9fd0::Functionde9fd0()
{
    EnterCriticalSection(&lock);
    float result = value;
    LeaveCriticalSection(&lock);
    return result;
}
