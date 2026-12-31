// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x537f20 BGSStoryManagerQuestNode::AddQuest
// CI hash: 0x537f20 ?AddQuest@BGSStoryManagerQuestNode@@QEAAXPEAVTESQuest@@H@Z
#include "BGSStoryManagerQuestNode_537f20.h"

// Adds a quest that the node does not have yet, at the index or, with kAppend, at the end.
void BGSStoryManagerQuestNode::AddQuest(TESQuest* a_quest, std::int32_t a_index)
{
    if (a_quest) {
        BSTArray<TESQuest*>& array = quests;
        std::uint32_t        found = BSTArrayBase::kInvalidIndex;
        const std::uint32_t  count = array.base.size;
        for (std::uint32_t i = 0; i < count && found == BSTArrayBase::kInvalidIndex; ++i) {
            if (array.Items()[i] == a_quest) {
                found = i;
            }
        }
        if (found == BSTArrayBase::kInvalidIndex) {
            if (a_index == kAppend) {
                array.PushBack(a_quest);
            } else {
                array.Insert(a_index, a_quest);
            }
        }
    }
}
