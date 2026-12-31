// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Samplerdea020, Functiondea020, random, skipCount, startTime, unk00, unkEC, a_period: GUESS(low)
// RangeOperationsData::RangeRandom: from leaves/RangeOperations.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/RangeOperations.h"

// Measures the time between two calls, or only now and then at random intervals.
class Samplerdea020
{
public:
    std::int64_t Functiondea020(std::uint32_t a_period);  // compared: 0xdea020

    std::uint8_t                     unk00[0xC0];  // 00
    RangeOperationsData::RangeRandom random;       // C0
    std::uint32_t                    skipCount;    // E8
    std::uint32_t                    unkEC;        // EC
    std::int64_t                     startTime;    // F0
};
static_assert(offsetof(Samplerdea020, skipCount) == 0xE8, "Samplerdea020::skipCount offset");
static_assert(offsetof(Samplerdea020, startTime) == 0xF0, "Samplerdea020::startTime offset");
