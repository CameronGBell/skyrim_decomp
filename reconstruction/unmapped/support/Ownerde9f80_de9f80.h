// Source exposure: mixed (the pinned image listing; names from the included bscore/BSThread_ce3fe0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerde9f80, Ownerde9f80::Functionde9f80, Ownerde9f80::lock, Ownerde9f80::value: GUESS(low); placeholder names for the measured offsets
// CriticalSection, EnterCriticalSection, LeaveCriticalSection: from bscore/BSThread_ce3fe0.h, labelled there
// unk00, unk98: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSThread_ce3fe0.h"

class Ownerde9f80
{
public:
    // Reads the float member while holding the object's lock.
    float Functionde9f80();  // compared: 0xde9f80

    std::uint64_t unk00[14];        // 0x00
    CriticalSection lock;           // 0x70
    std::uint64_t unk98[4];         // 0x98
    float value;                    // 0xb8
};
static_assert(offsetof(Ownerde9f80, lock) == 0x70, "lock at 0x70");
static_assert(offsetof(Ownerde9f80, value) == 0xb8, "value at 0xb8");
