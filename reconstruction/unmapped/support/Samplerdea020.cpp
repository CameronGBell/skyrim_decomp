// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdea020 Samplerdea020::Functiondea020
// elapsed, now: GUESS(low)
// hkbInternal::hks_getPerfCounter: from hkbInternal_df0f50.h, labelled there
// Adapted bodies: none
#include "Samplerdea020.h"

#include "hkbInternal_df0f50.h"

// Without a period, returns the time since the last call. With one, only some calls are timed: a random number of
// calls, at most twice the period, is skipped after each timed one, and its time is scaled up by the period.
std::int64_t Samplerdea020::Functiondea020(std::uint32_t a_period)
{
    std::int64_t elapsed = 0;
    if (a_period == 0) {
        const std::int64_t now = hkbInternal::hks_getPerfCounter();
        elapsed = now - startTime;
        startTime = now;
    } else {
        if (startTime) {
            elapsed = (hkbInternal::hks_getPerfCounter() - startTime) * a_period;
        }
        if (skipCount == 0) {
            startTime = hkbInternal::hks_getPerfCounter();
            skipCount = static_cast<std::uint32_t>(
                static_cast<std::uint64_t>(RangeOperations::NextRandom_e56eb0(&random)) * (a_period * 2) / 0xFFFFFFFFu);
        } else {
            startTime = 0;
            --skipCount;
        }
    }
    return elapsed;
}
