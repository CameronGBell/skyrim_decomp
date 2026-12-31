// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x8268f0 CombatInventory8268f0::UpdateScores
// CI hash: 0x8268f0 ?UpdateScores@CombatInventory8268f0@@QEAAXXZ
// Adapted bodies: none
#include "CombatInventory8268f0.h"

// Gives every item of the seven lists a new score and sorts each list with the function at 0x82a100.
void CombatInventory8268f0::UpdateScores()
{
    for (std::uint32_t slot = 0; slot < kNumLists; ++slot) {
        for (std::uint32_t i = 0; i < items[slot].GetSize(); ++i) {
            items[slot][i]->score = items[slot][i]->CalculateScore(owner);
        }
        SortArray(items[slot], CompareItems);
    }
}
