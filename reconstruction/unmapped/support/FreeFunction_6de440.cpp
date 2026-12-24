// Source exposure: mixed (community declarations, partly through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6de440 Function6de440
// CI hash: 0x6de440 ?Function6de440@@YA_NPEAXPEBVActor@@PEBVTESForm@@PEBVBGSEquipSlot@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_6de440.h"

// Tells whether a weapon may go into the given hand of an actor whose race can wield two.
bool Function6de440(void*, const Actor* actor, const TESForm* form, const BGSEquipSlot* slot)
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
