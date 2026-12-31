// Source exposure: mixed (pinned image listing, community headers, CrashLogger PDB layouts and sibling sources through shared headers).
// Code origin: adapted from the cited project draft and shared array header, checked against the pinned listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: objective walk from drafts/sse-steam-1-7-104/3d0070.cpp (MIT), append steps from BSTArray::Add through bscore/BSTArray_ce0a20.h.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d0070 TESQuest::Function3d0070
// CI hash: 0x3d0070 ?Function3d0070@TESQuest@@QEAAXAEAV?$BSTArray@PEAUBGSQuestObjective@@VBSTArrayHeapAllocator@@@@PEAUBGSQuestObjective@@@Z
#include "TESQuest_3d0070.h"

// Gather one group of objectives, stopping at the first new group after the requested objective.
void TESQuest::Function3d0070(ObjectiveArray& shown, BGSQuestObjective* objective)
{
    auto* node = &objectives;
    // NOTE: original assumes each occupied list node holds a valid objective.
    bool passed = false;
    bool stop = false;
    for (; node && !node->IsEmpty() && !stop; node = node->m_pkNext) {
        auto* current = node->m_item;
        if (current == objective) {
            if (!shown.QSize() || !IsGrouped(*current)) {
                shown.ReleaseStorage();
                const auto index = shown.AddUninitialized(
                    ObjectiveArray::Functor(&shown), shown.QAllocSize(), sizeof(BGSQuestObjective*));
                if (index != BSTArrayBase::kNoIndex) {
                    shown.ConstructItems(index, 1, node->m_item);
                }
            }
            passed = true;
        } else if (IsGrouped(*current)) {
            const auto index = shown.AddUninitialized(
                ObjectiveArray::Functor(&shown), shown.QAllocSize(), sizeof(BGSQuestObjective*));
            if (index != BSTArrayBase::kNoIndex) {
                shown.ConstructItems(index, 1, node->m_item);
            }
        } else if (passed) {
            stop = true;
        } else {
            shown.ReleaseStorage();
            const auto index = shown.AddUninitialized(
                ObjectiveArray::Functor(&shown), shown.QAllocSize(), sizeof(BGSQuestObjective*));
            if (index != BSTArrayBase::kNoIndex) {
                shown.ConstructItems(index, 1, node->m_item);
            }
        }
    }
}
