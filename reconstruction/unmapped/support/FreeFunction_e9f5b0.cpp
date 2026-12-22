// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe9f5b0 Functione9f5b0
// Adapted bodies: none
// Functione9f5b0, SlotTarget_e9f5b0, SlotEntry_e9f5b0, TableOwner_e9f5b0, Selector_e9f5b0, target_00, width_00, height_04, entries_58, owner_08, index_10, vfn_00, vfn_01, vfn_02: GUESS(low) STANDIN
#include "FreeFunction_e9f5b0.h"

void Functione9f5b0(Selector_e9f5b0* a_selector)
{
    auto* owner = a_selector->owner_08;
    owner->entries_58[a_selector->index_10].target_00->vfn_02(owner->width_00, owner->height_04, 9u, 0u, 16u);
}
