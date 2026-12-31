// Source exposure: mixed (pinned image listing and community declarations in the included headers).
// Code origin: adapted from the adjacent array insertion in the merged TESRace unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3eb8f0 RaceSpeedArray::Append
// CI hash: 0x3eb8f0 ?Append@RaceSpeedArray@@QEAAIAEBURaceSpeed_3e6280@@@Z
// Adapted bodies: Append from ElemArray::Push3eb880 in skyrim_shared/actors/TESRace.cpp.
#include "RaceSpeedArray_3eb8f0.h"

// Adds a movement type and its speed override. A failed allocation leaves the entry unwritten.
unsigned RaceSpeedArray::Append(const RaceSpeed_3e6280& a_entry)
{
    unsigned index = Reserve(ElemArrayFunctor(this), capacity, sizeof(RaceSpeed_3e6280));
    if (index != ~0u) {
        RaceSpeed_3e6280& entry = data[index];
        entry.movementType = a_entry.movementType;
        entry.data = a_entry.data;
    }
    return index;
}
