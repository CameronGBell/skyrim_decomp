// Source exposure: mixed (the pinned image listing; names from the included bscore/BSThread_ce3fe0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xde9f80 (unmapped/support/Ownerde9f80_de9f80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownerde9fd0, Ownerde9fd0::Functionde9fd0, Ownerde9fd0::lock, Ownerde9fd0::value: GUESS(low); placeholder names for the measured offsets
// CriticalSection, EnterCriticalSection, LeaveCriticalSection: from bscore/BSThread_ce3fe0.h, labelled there
// unk00, unk98: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSThread_ce3fe0.h"

class Ownerde9fd0
{
public:
    // Reads the float member while holding the object's lock.
    float Functionde9fd0();  // compared: 0xde9fd0

    std::uint64_t unk00[14];        // 0x00
    CriticalSection lock;           // 0x70
    std::uint32_t unk98[7];         // 0x98
    float value;                    // 0xb4
};
static_assert(offsetof(Ownerde9fd0, lock) == 0x70, "lock at 0x70");
static_assert(offsetof(Ownerde9fd0, value) == 0xb4, "value at 0xb4");
