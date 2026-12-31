// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d7470 TESForm::Function1d7470
// Adapted bodies: none
#include "TESForm_1d7470.h"

// Gives the equip slot of a form that has an equip type, and null for any other form.
BGSEquipSlot* TESForm::Function1d7470()
{
    BGSEquipSlot* slot = nullptr;
    if (const BGSEquipType* equipType = FindEquipType1d7310(this)) {
        slot = equipType->GetEquipSlot();
    }
    return slot;
}
