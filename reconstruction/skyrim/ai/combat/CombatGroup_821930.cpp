// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_0_o2.cpp:698 resembles CombatGroup::UpdateAttackerCounts (found by the review after drafting; not opened while drafting; nothing was adapted from it; a comment in that block credits Gamebryo for another declaration)
// 0x821930 CombatGroup::UpdateAttackerCounts
// UpdateAttackerCounts: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// targetCount, memberCount, targetIndex, memberIndex, target, handle, member: GUESS(low)
#include "CombatGroup_821930.h"

// Counts for every target how many members are fighting it at the moment. The player is not counted.
void CombatGroup::UpdateAttackerCounts()
{
    const std::uint32_t targetCount = targets.size;
    const std::uint32_t memberCount = members.size;
    for (std::uint32_t targetIndex = 0; targetIndex < targetCount; ++targetIndex) {
        CombatTarget& target = targets.data[targetIndex];
        target.attackerCount = 0;
        for (std::uint32_t memberIndex = 0; memberIndex < memberCount; ++memberIndex) {
            const ActorHandle    handle = members.data[memberIndex].memberHandle;
            const ActorHandlePtr member(handle);
            if (!member || member.get() == gPlayerCharacter) {
                continue;
            }
            if (member->GetCurrentCombatTarget() == target.targetHandle) {
                ++target.attackerCount;
            }
        }
    }
}
