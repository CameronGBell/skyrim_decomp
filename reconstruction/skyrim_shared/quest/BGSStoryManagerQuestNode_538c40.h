// Source exposure: mixed (the pinned image listing; community declarations; merged headers).
// Code origin: original reconstruction from the pinned image listing; partial views with the labelled names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryTeller, BGSStoryTeller::queuedStopQuests, BGSStoryTeller::infoClearQuests, BGSStoryTeller::helloTopicQuests: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// BGSStoryManagerQuestNode, BGSStoryManagerQuestNode::quests, TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses
// The merged BGSStoryManagerQuestNode.h has its own array without a search, so this view uses the one of bscore/BSTArray_ce0a20.h.
// BGSStoryTeller::Function539830, g_storyTeller: GUESS(low); as in the merged BGSStoryManagerQuestNode_538e50.h, which has the parameter as a pointer to const
// The body of Function539830 has the form of the merged unmapped/support/FreeFunction_539830.cpp, which compiles the same function on its own.
// BGSStoryManagerQuestNode::Function538c40, a_quest, count, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

class TESQuest;

class BGSStoryTeller
{
public:
    // Whether the quest is in one of three quest lists of the story teller.
    bool Function539830(TESQuest* a_quest) const  // own body at 0x539830
    {
        return infoClearQuests.Find(a_quest) != BSTArrayBase::kNoIndex
            || queuedStopQuests.Find(a_quest) != BSTArrayBase::kNoIndex
            || helloTopicQuests.Find(a_quest) != BSTArrayBase::kNoIndex;
    }

    std::uint8_t                               unk00[0x40];       // 00
    BSTArray<TESQuest*, BSTArrayHeapAllocator> queuedStopQuests;  // 40
    BSTArray<TESQuest*, BSTArrayHeapAllocator> infoClearQuests;   // 58
    BSTArray<TESQuest*, BSTArrayHeapAllocator> helloTopicQuests;  // 70
};
static_assert(offsetof(BGSStoryTeller, queuedStopQuests) == 0x40, "BGSStoryTeller::queuedStopQuests offset");
static_assert(offsetof(BGSStoryTeller, helloTopicQuests) == 0x70, "BGSStoryTeller::helloTopicQuests offset");

extern BGSStoryTeller* g_storyTeller;  // data at 0x21a36e8

class BGSStoryManagerQuestNode
{
public:
    std::uint32_t Function538c40() const;  // compared: 0x538c40

    std::uint8_t                               unk00[0x48];  // 00
    BSTArray<TESQuest*, BSTArrayHeapAllocator> quests;       // 48
};
static_assert(offsetof(BGSStoryManagerQuestNode, quests) == 0x48, "BGSStoryManagerQuestNode::quests offset");
