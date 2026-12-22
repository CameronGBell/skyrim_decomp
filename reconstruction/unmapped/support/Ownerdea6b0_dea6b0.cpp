// Source exposure: mixed (the pinned image listing; names from the included bscore/BSThread_ce3fe0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xde9f80 (unmapped/support/Ownerde9f80_de9f80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xdea6b0 Ownerdea6b0::Functiondea6b0
// Adapted bodies: none.
// CI hash: 0xdea6b0 ?Functiondea6b0@Ownerdea6b0@@QEAAMXZ
#include "Ownerdea6b0_dea6b0.h"

// Reads the float member while holding the object's lock.
float Ownerdea6b0::Functiondea6b0()
{
    EnterCriticalSection(&lock);
    float result = value;
    LeaveCriticalSection(&lock);
    return result;
}
