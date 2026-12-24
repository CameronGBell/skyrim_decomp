// Source exposure: mixed (community declarations, partly through the included merged headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x6de440 (unmapped/support/FreeFunction_6de440.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6de540 Function6de540
// CI hash: 0x6de540 ?Function6de540@@YA_NPEAXPEBVActor@@PEBVTESForm@@PEBVBGSEquipSlot@@@Z
// Adapted bodies: the compared body, the same as that of its twin 0x6de440 (unmapped/support/FreeFunction_6de440.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_6de540.h"

// Tells whether a weapon may go into the given hand of an actor whose race can wield two.
bool Function6de540(void*, const Actor* actor, const TESForm* form, const BGSEquipSlot* slot)
{
    bool result = false;
    const auto flags = static_cast<std::uint8_t>(actor->race->flags108 >> kCanDualWield);
    if ((flags & 1) &&
        (slot == BGSDefaultObjectManager::GetLeftHandEquip() ||
         slot == BGSDefaultObjectManager::GetRightHandEquip()) && form->formType == kWeapon) {
        result = true;
    }
    return result;
}
