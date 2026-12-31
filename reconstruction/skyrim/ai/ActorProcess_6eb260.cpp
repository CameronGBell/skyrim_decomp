// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; merged units).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and the merged units ActorProcess_6eb1a0.h and ActorProcess_6eaf60.h (class views and names)
// 0x6eb260 ActorProcess::RemoveEquippedObject6eb260
// CI hash: 0x6eb260 ?RemoveEquippedObject6eb260@ActorProcess@@QEAAXPEAVTESForm@@PEAVBGSEquipSlot@@@Z
// Adapted bodies: none
// matches, equipped, index, forms: GUESS(low)
#include "ActorProcess_6eb260.h"

// Drops the matching entries, then clears the hand objects they stood for.
void ActorProcess::RemoveEquippedObject6eb260(TESForm* object, BGSEquipSlot* slot)
{
    const auto matches = [object, slot](const EquippedObject& equipped) {
        return equipped.object == object && (!slot || equipped.slot->SharesSlot38f910(slot));
    };

    std::uint32_t index = equippedForms.Find(matches);
    if (index != EquippedObjectArray6eb260::kNotFound) {
        EquippedObjectArray6eb260& forms = equippedForms;
        do {
            forms.RemoveAt(index);
            index = forms.Find(matches, index);
        } while (index != EquippedObjectArray6eb260::kNotFound);

        if (!slot) {
            if (object == equippedObjects[0]) {
                equippedObjects[0] = nullptr;
            }
            if (object == equippedObjects[1]) {
                equippedObjects[1] = nullptr;
            }
        } else {
            if (slot->SharesSlot38f910(BGSDefaultObjectManager::GetLeftHandEquip())) {
                equippedObjects[0] = nullptr;
            }
            if (slot->SharesSlot38f910(BGSDefaultObjectManager::GetRightHandEquip())) {
                equippedObjects[1] = nullptr;
            }
        }
    }
}
