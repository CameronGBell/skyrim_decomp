// Source exposure: mixed (community declarations through the shared header bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3da250 TESQuest_3da250::CollectItems
// Adapted bodies: none.
#include "TESQuest_3da250.h"

// Collects into a_items, once each, the items of all lists of the quest whose unk50 is zero.
void TESQuest_3da250::CollectItems(ItemScrapList* a_items)
{
    auto addItems = [a_items](ItemList* a_list) {
        if (a_list) {
            for (ItemList::Iterator it = a_list->Begin(), last = a_list->End(); it != last; ++it) {
                QuestItem_3da250* item = *it;
                if (item->unk50 == 0) {
                    a_items->AddUnique(item);
                }
            }
        }
    };
    ForEachKeyedList(addItems);
    for (std::uint32_t i = 0; i < 6; ++i) {
        addItems(&lists[i]);
    }
}
