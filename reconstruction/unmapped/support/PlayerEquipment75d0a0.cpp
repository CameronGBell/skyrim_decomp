// Source exposure: mixed (the pinned image listing, with the community layout and sibling references in ExtraDataListBase.h; community headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75d0a0 PlayerEquipment75d0a0::Function75d0a0
// CI hash: 0x75d0a0 ?Function75d0a0@PlayerEquipment75d0a0@@QEAAXXZ
// Adapted bodies: none.
#include "PlayerEquipment75d0a0.h"

// Notes the spells, the power and the worn items of the player; the merged Actor_75d1d0::Function75d1d0 puts them back.
void PlayerEquipment75d0a0::Function75d0a0()
{
    if (!savedEquipment) {
        savedEquipment = new SavedEquipment75d0a0();
    }

    for (std::uint32_t i = 0; i < 4; ++i) {
        savedEquipment->slots[i] = selectedSpells[i];
    }
    savedEquipment->voiceSlot = selectedPower;
    savedEquipment->unk20 = unk1F8;

    if (InventoryChanges75d0a0* const changes = extraList.GetInventoryChanges()) {
        changes->Function2381a0();
    }

    for (std::uint32_t i = 0; i < 2; ++i) {
        savedEquipment->extraSlots[i] = unkA08[i];
    }
}
