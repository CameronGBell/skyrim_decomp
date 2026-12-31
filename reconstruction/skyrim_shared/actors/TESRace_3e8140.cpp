// Source exposure: mixed (community declarations; the pinned image listing; the merged bscore/BSTArray_3aa130.h with its sibling, community and run-time type names and guesses).
// Code origin: original reconstruction from the pinned image listing; the append comes from the merged bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e8140 TESRace::AddEquipSlot
// CI hash: 0x3e8140 ?AddEquipSlot@TESRace@@QEAAXPEAVBGSEquipSlot@@@Z
// Adapted bodies: none
#include "TESRace_3e8140.h"

// Adds the equip slot to the race's slot list if it is not there yet.
void TESRace::AddEquipSlot(BGSEquipSlot* a_slot)
{
    equipSlots.AddUnique(a_slot);
}
