// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling decompilation names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x81ea50 CombatGroup::FindSearchLocation
// CI hash: 0x81ea50 ?FindSearchLocation@CombatGroup@@QEAAPEAUCombatSearchLocation@@PEAVActor@@IM@Z
// Adapted bodies: none in this file; the included headers name theirs
// controller, best, bestTimeLeft, timeLeft, entry: GUESS(low)
#include "CombatGroup_81ea50.h"

// Finds the search location that stays of interest the longest, at least as long as a_priority says, among those noted after a_time.
CombatSearchLocation* CombatGroup::FindSearchLocation(Actor* a_actor, std::uint32_t a_priority, float a_time)
{
    CombatController* const controller = a_actor->combatController;
    CombatSearchLocation*   best = nullptr;
    float                   bestTimeLeft = static_cast<float>(a_priority);

    const BSReadLockGuard guard(lock);
    for (std::uint32_t i = 0; i < searchLocations.size; ++i) {
        CombatSearchLocation& entry = searchLocations.elements()[i];
        const float           timeLeft = entry.timer.GetTimeLeft();
        if (timeLeft >= bestTimeLeft && entry.timer.startTime > a_time && (!controller || CheckLocation_8c7f50(controller, entry.location, 0.0f))) {
            best = &entry;
            bestTimeLeft = timeLeft;
        }
    }
    return best;
}
