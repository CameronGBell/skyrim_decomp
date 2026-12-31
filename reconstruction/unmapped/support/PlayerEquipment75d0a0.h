// Source exposure: mixed (the pinned image listing, with the community layout and sibling references in ExtraDataListBase.h; community headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList::GetInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// PlayerEquipment75d0a0, Function75d0a0, SavedEquipment75d0a0, InventoryChanges75d0a0, Function2381a0, savedEquipment, slots, voiceSlot, extraSlots, selectedSpells, selectedPower and all unk members: GUESS(low); the saved block is the one of the merged Actor_75d1d0.h
#pragma once

#include "../../skyrim_shared/extradata/ExtraDataListBase.h"

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class TESForm;

class InventoryChanges75d0a0
{
public:
    void Function2381a0();  // callee at 0x2381a0
};

class ExtraDataList : public ExtraDataListBase
{
public:
    InventoryChanges75d0a0* GetInventoryChanges();  // callee at 0x164c20
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// What the player had equipped, kept while something else takes its place.
struct SavedEquipment75d0a0
{
    SavedEquipment75d0a0() : unk20(nullptr), voiceSlot(nullptr)
    {
        for (std::uint32_t i = 0; i < 4; ++i) {
            slots[i] = nullptr;
        }
        for (std::uint32_t i = 0; i < 2; ++i) {
            extraSlots[i] = nullptr;
        }
    }

    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    TESForm* slots[4];       // 00
    TESForm* unk20;          // 20
    TESForm* voiceSlot;      // 28
    void*    extraSlots[2];  // 30
};
static_assert(offsetof(SavedEquipment75d0a0, voiceSlot) == 0x28, "SavedEquipment75d0a0::voiceSlot offset");
static_assert(sizeof(SavedEquipment75d0a0) == 0x40, "SavedEquipment75d0a0 size");

// The player, as far as the equipment goes.
class PlayerEquipment75d0a0
{
public:
    void Function75d0a0();  // compared: 0x75d0a0

    std::uint8_t          unk000[0x70];       // 000
    ExtraDataList         extraList;          // 070
    std::uint8_t          unk090[0x138];      // 090
    TESForm*              selectedSpells[4];  // 1C8
    TESForm*              selectedPower;      // 1E8
    std::uint64_t         unk1F0;             // 1F0
    TESForm*              unk1F8;             // 1F8
    std::uint8_t          unk200[0x808];      // 200
    void*                 unkA08[2];          // A08
    std::uint8_t          unkA18[0x1C8];      // A18
    SavedEquipment75d0a0* savedEquipment;     // BE0
};
static_assert(offsetof(PlayerEquipment75d0a0, selectedSpells) == 0x1C8, "PlayerEquipment75d0a0::selectedSpells offset");
static_assert(offsetof(PlayerEquipment75d0a0, unk1F8) == 0x1F8, "PlayerEquipment75d0a0::unk1F8 offset");
static_assert(offsetof(PlayerEquipment75d0a0, unkA08) == 0xA08, "PlayerEquipment75d0a0::unkA08 offset");
static_assert(offsetof(PlayerEquipment75d0a0, savedEquipment) == 0xBE0, "PlayerEquipment75d0a0::savedEquipment offset");
