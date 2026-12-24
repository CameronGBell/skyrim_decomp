// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community headers).
// Code origin: body written from the pinned image listing; the item list is read through BSTArray::Items of reconstruction/skyrim_shared/actors/Character_3b9a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x823650 CombatEquipment::GetScore
// CI hash: 0x823650 ?GetScore@CombatEquipment@@QEBAMIW4CATEGORY@CombatInventoryItem@@@Z
// otherCategory, score, it: GUESS(low)
// Adapted bodies: BSTArray::Items is that of reconstruction/skyrim_shared/actors/Character_3b9a20.h, included unchanged
#include "CombatEquipment_823650.h"

// Sums the scores of the items that use one of the given hand slots. A category other than the
// total one asks for items of that category only: any other item in those slots spoils the sum.
float CombatEquipment::GetScore(std::uint32_t a_slotMask, CombatInventoryItem::CATEGORY a_category) const
{
    bool otherCategory = false;
    float score = 0.0f;
    if (slot & a_slotMask) {
        // The first item is taken once and the end is worked out again on every pass; an empty set gives nothing for both.
        NiPointer<CombatInventoryItem>* it = items.used == 0 ? nullptr : items.Items();
        for (; it != (items.used == 0 ? nullptr : items.Items() + items.used); ++it) {
            if (static_cast<CombatInventoryItemFields*>(it->get())->slot & a_slotMask) {
                if (a_category == CombatInventoryItem::CATEGORY::kTotal || it->get()->GetCategory() == a_category) {
                    score += static_cast<CombatInventoryItemFields*>(it->get())->itemScore;
                } else {
                    otherCategory = true;
                }
            }
        }
    }
    if (otherCategory) {
        return kMixedCategoryScore;
    }
    return score;
}
