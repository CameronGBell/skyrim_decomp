// Source exposure: mixed (the pinned image listing; names from the included bscore/BSThread_ce3fe0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xde9f80 (unmapped/support/Ownerde9f80_de9f80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerdea6b0, Ownerdea6b0::Functiondea6b0, Ownerdea6b0::lock, Ownerdea6b0::value: GUESS(low); placeholder names for the measured offsets
// CriticalSection, EnterCriticalSection, LeaveCriticalSection: from bscore/BSThread_ce3fe0.h, labelled there
// unk00, unk98: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSThread_ce3fe0.h"

class Ownerdea6b0
{
public:
    // Reads the float member while holding the object's lock.
    float Functiondea6b0();  // compared: 0xdea6b0

    std::uint64_t unk00[14];        // 0x00
    CriticalSection lock;           // 0x70
    std::uint64_t unk98[3];         // 0x98
    float value;                    // 0xb0
};
static_assert(offsetof(Ownerdea6b0, lock) == 0x70, "lock at 0x70");
static_assert(offsetof(Ownerdea6b0, value) == 0xb0, "value at 0xb0");
