// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form test follows the merged 0x229570 (reconstruction/skyrim_shared/inventory/InventoryEntryData_229570.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2295e0 InventoryEntryData_2295e0::Function2295e0
// CI hash: 0x2295e0 ?Function2295e0@InventoryEntryData_2295e0@@QEAAMMM@Z
// Adapted bodies: none
#include "InventoryEntryData_2295e0.h"

// Returns the rating of a piece of armor with its tempering, scaled by the two factors together and
// rounded up; anything else gives minus one.
float InventoryEntryData_2295e0::Function2295e0(float a_base, float a_bonus)
{
    float rating = -1.0f;
    TESBoundObject* const item = object;
    if (item->formType == kArmorFormType) {
        const TESObjectARMO* const armor = static_cast<const TESObjectARMO*>(item);
        const float tempered = Function421ab0(GetTemper(), armor);
        rating = (armor->armorRating * 0.01f + tempered) * (a_base + a_bonus);
    }
    return RoundUp(rating);
}
