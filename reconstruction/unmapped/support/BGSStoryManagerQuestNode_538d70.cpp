// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x538d70 BGSStoryManagerQuestNode::ResetReadyQuests
// CI hash: 0x538d70 ?ResetReadyQuests@BGSStoryManagerQuestNode@@QEAAII@Z
// Adapted bodies: none
#include "BGSStoryManagerQuestNode_538d70.h"

// Resets quests whose timer is positive and remaining time has reached zero, returning the count reset.
std::uint32_t BGSStoryManagerQuestNode::ResetReadyQuests(std::uint32_t a_param)
{
    std::uint32_t resetCount = 0;
    const std::uint32_t count = quests.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        if (childrenLastRun[i] > 0.0f && GetQuestTimeRemaining(quests[i]) == 0.0f) {
            ++resetCount;
            quests[i]->resetParam = a_param - 1u;
            childrenLastRun[i] = 0.0f;
            AddChange(0x80000000u);
        }
    }
    return resetCount;
}
