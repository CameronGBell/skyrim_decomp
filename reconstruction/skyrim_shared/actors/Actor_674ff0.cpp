// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x674ff0 Actor::SetIntimidatedbyPlayer
// Adapted bodies: none
#include "Actor_674ff0.h"

// Clears the bribed-by-player flag and records either the packed current date stamp or INT_MAX.
void Actor::SetIntimidatedbyPlayer(bool a_intimidated)
{
    boolFlags &= ~static_cast<std::uint32_t>(BOOL_FLAGS::kBribedByPlayer);
    if (a_intimidated) {
        const std::int32_t day = static_cast<std::int32_t>(g_day3244178) + g_dayOffset20a0fb8;
        intimidateBribeDayStamp = (((g_year324417c << 4) | g_month20b6ec8) << 9) | day;
    } else {
        intimidateBribeDayStamp = 0x7FFFFFFF;
    }
}
