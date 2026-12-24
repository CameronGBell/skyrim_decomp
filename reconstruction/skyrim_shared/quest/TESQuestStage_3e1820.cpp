// Source exposure: mixed (the pinned image listing; community declarations; list helper bodies read from the fnv_decomp sibling).
// Code origin: original reconstruction from the pinned image listing; the list template follows the merged skyrim_shared/quest/TESQuest_3daf90.h, the sibling bodies are cited below.
// Adapted bodies: BSSimpleList::RemoveHead, BSSimpleList::IsEmpty and BSSimpleList::~BSSimpleList follow momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:75 (~BSSimpleList; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (RemoveHead; adapted; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3e1820 TESQuestStage::Function3e1820
// CI hash: 0x3e1820 ?Function3e1820@TESQuestStage@@QEAAXPEAVTESQuestStageItem@@@Z
#include "TESQuestStage_3e1820.h"

// Takes the item out of the stage's list and deletes it; an item that is not in the list is left alone.
void TESQuestStage::Function3e1820(TESQuestStageItem* a_item)
{
    BSSimpleList<TESQuestStageItem>* node = &items;
    BSSimpleList<TESQuestStageItem>* previous = nullptr;
    while (node && !node->IsEmpty()) {
        if (node->item == a_item) {
            if (!previous) {
                node->RemoveHead();
            } else {
                previous->Remove(a_item);
            }
            delete a_item;
            node = nullptr;
        } else {
            previous = node;
            node = node->next;
        }
    }
}
