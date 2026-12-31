// Source exposure: mixed (the pinned image listing; community declarations; merged headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x538c40 BGSStoryManagerQuestNode::Function538c40
// CI hash: 0x538c40 ?Function538c40@BGSStoryManagerQuestNode@@QEBAIXZ
// Adapted bodies: BGSStoryTeller::Function539830 (in the header) has the form of the merged unmapped/support/FreeFunction_539830.cpp
#include "BGSStoryManagerQuestNode_538c40.h"

// How many quests of the node the story teller has in one of its lists.
std::uint32_t BGSStoryManagerQuestNode::Function538c40() const
{
    std::uint32_t count = 0;
    for (std::uint32_t i = 0; i < quests.QSize(); ++i) {
        if (g_storyTeller->Function539830(quests.QItems()[i])) {
            ++count;
        }
    }
    return count;
}
