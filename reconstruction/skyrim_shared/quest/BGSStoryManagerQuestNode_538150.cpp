// Source exposure: mixed (the pinned image listing; community headers; sibling sources).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSStoryManagerQuestNode::SetQuestFlag, from the cited sibling file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_4_o2.cpp:1167
// iflags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x538150 BGSStoryManagerQuestNode::SetQuestFlag
#include "BGSStoryManagerQuestNode_538150.h"

// Sets or clears one of the flags that the node keeps for a quest; the flag is given as the number of its bit.
void BGSStoryManagerQuestNode::SetQuestFlag(TESQuest* apQuest, std::uint32_t aiFlag, bool abVal)
{
    std::uint32_t iflags = 0;
    perQuestFlags.table.GetValue(apQuest, iflags);
    if (abVal) {
        iflags |= 1 << aiFlag;
    } else {
        iflags &= ~(1 << aiFlag);
    }
    perQuestFlags.table.SetAt(apQuest, iflags);
}
