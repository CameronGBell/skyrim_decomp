// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8d95e0 CombatPath::Function8d95e0
// Adapted bodies: none
// s_speedValues, GetSpeedValue: GUESS(low)
#include "CombatPath_8d95e0.h"

// The setting for each speed, from walking to sprinting; a sprint has the pace of a run. rva: 0x20b9f58; the only code
// that uses the table stands next to this function.
static Setting* s_speedValues[] = {
    &g_fCombatSpeedValueWalk,
    &g_fCombatSpeedValueFastWalk,
    &g_fCombatSpeedValueJog,
    &g_fCombatSpeedValueRun,
    &g_fCombatSpeedValueRun
};

// The pace that belongs to a speed.
static inline float GetSpeedValue(std::int32_t a_speed)
{
    return s_speedValues[a_speed]->GetFloat();
}

// Changes the speed of the path and hands the new pace on.
void CombatPath::Function8d95e0(std::uint32_t a_speed)
{
    if (speed != a_speed) {
        speed = a_speed;
        SetPathSpeed8d96b0(this, GetSpeedValue(a_speed));
    }
}
