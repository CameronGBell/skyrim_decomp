// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; types from skyrim/ai/combat/CombatGroup_821330.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x81ad90 Function81ad90
// Adapted bodies: none.
#include "FreeFunction_81ad90.h"

// Returns the highest effective detect level across all targets in a_self, or CombatGroup::kNoDetectLevel if none.
std::int32_t Function81ad90(const CombatGroup* a_self)
{
    std::int32_t maxLevel = CombatGroup::kNoDetectLevel;
    for (std::uint32_t i = 0; i < a_self->targets.size; ++i) {
        const std::int32_t level = a_self->targets.data[i].GetDetectLevel();
        maxLevel = (maxLevel > level) ? maxLevel : level;
    }
    return maxLevel;
}
