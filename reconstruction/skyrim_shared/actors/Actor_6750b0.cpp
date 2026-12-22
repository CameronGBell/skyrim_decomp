// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6750b0 Actor::Function6750b0
// Adapted bodies: none
#include "Actor_6750b0.h"

// Updates the bribed-by-player flag and records either the packed current date stamp or INT_MAX.
void Actor::Function6750b0(bool a_bribed)
{
    const std::uint32_t bit = static_cast<std::uint32_t>(BOOL_FLAGS::kBribedByPlayer);
    if (a_bribed) {
        boolFlags |= bit;
    } else {
        boolFlags &= ~bit;
    }
    if (a_bribed) {
        const std::int32_t day = static_cast<std::int32_t>(g_day3244178) + g_dayOffset20a0fd0;
        intimidateBribeDayStamp = (((g_year324417c << 4) | g_month20b6ec8) << 9) | day;
    } else {
        intimidateBribeDayStamp = 0x7FFFFFFF;
    }
}
