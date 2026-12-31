// Source exposure: mixed (declarations of community declarations, a sibling source and CrashLogger PDB names through CombatBehaviorThread.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// CombatBehaviorEquipContext, CombatBehaviorController, CombatBehaviorController::combatController, CombatController, CombatInventory: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorEquipContext::Function88ce80, CombatBehaviorEquipContext::slotIndex, CombatBehaviorEquipContext::item, CombatController::inventory, EquipItem88ce80, EquipItem88ce80::Slot00 to Slot09, EquipItem88ce80::Compare, EquippedItem88ce80, EquippedItems88ce80, items, capacity, size, equippedItems, CombatInventory::GetEquippedItem, unk00, a_equipped, a_slotIndex: GUESS(low); the merged unit unmapped/support/CombatBehaviorEquipContext_88ce20.h has the neighbour 0x88ce20 as the EquipItem of this class
#pragma once

#include "CombatBehaviorThread.h"

#include <cstddef>
#include <cstdint>

class EquippedItem88ce80;

// guess: the item the context is about
class EquipItem88ce80
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual std::uint32_t Compare(EquippedItem88ce80* a_equipped);  // 0A
};

struct EquippedItems88ce80
{
    EquippedItem88ce80** items;     // 00
    std::uint64_t        capacity;  // 08
    std::uint32_t        size;      // 10
};

class CombatInventory
{
public:
    // Null when there is no such slot.
    EquippedItem88ce80* GetEquippedItem(std::uint32_t a_slotIndex) const
    {
        return a_slotIndex < equippedItems->size ? equippedItems->items[a_slotIndex] : nullptr;
    }

    std::uint8_t         unk00[0xE0];    // 00
    EquippedItems88ce80* equippedItems;  // E0
};
static_assert(offsetof(CombatInventory, equippedItems) == 0xE0, "CombatInventory::equippedItems offset");

class CombatController
{
public:
    std::uint8_t     unk00[0x10];  // 00
    CombatInventory* inventory;    // 10
};

class CombatBehaviorController
{
public:
    std::uint8_t      unk00[0x20];       // 00
    CombatController* combatController;  // 20
};

class CombatBehaviorEquipContext
{
public:
    std::uint32_t Function88ce80();  // compared: 0x88ce80

    std::uint32_t    slotIndex;  // 00
    EquipItem88ce80* item;       // 08
};
static_assert(offsetof(CombatBehaviorEquipContext, item) == 0x08, "CombatBehaviorEquipContext::item offset");
