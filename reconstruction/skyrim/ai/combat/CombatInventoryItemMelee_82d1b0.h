// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layouts; FO4 PDB hints; through CombatObject.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged unit skyrim/ai/combat/CombatInventoryItemOneHandedBlock_82e0e0 (0x82e0e0): same constructor for another item class; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatInventoryItemMelee: EXE_RTTI
// CombatInventoryItemMelee::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// maxRange: SYMBOLS(fo4-pdb); that class has the field at another offset
// CombatInventoryItem: EXE_RTTI STANDIN; partial view, the virtual functions it adds are left out
// CombatObject: from the merged header CombatObject.h, labelled there
// item, itemScore, unk1C, equipSlot, slot: CRASHLOGGER_PDB(59818@2026.10.24)
// unk2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatObject.h"

class BGSEquipSlot;
class TESForm;

// The merged CombatInventoryItem.h declares this class without its constructor and members. CombatInventoryItemMagic_82e7f0.h
// gives the constructor no parameters and CombatInventoryItemRanged_82d690.h has five integers for the members, but the
// constructor reads an item and a score and stores them at 0x10 and 0x18. So the class is declared here.
class CombatInventoryItem : public CombatObject
{
public:
    CombatInventoryItem(TESForm* a_item, float a_itemScore);  // external: 0x82cbf0
    ~CombatInventoryItem() override;                          // 00, external

    TESForm*      item;       // 10
    float         itemScore;  // 18
    std::uint32_t unk1C;      // 1C
    BGSEquipSlot* equipSlot;  // 20
    std::uint32_t slot;       // 28
    std::uint32_t unk2C;      // 2C
};
static_assert(offsetof(CombatInventoryItem, item) == 0x10, "item offset");
static_assert(sizeof(CombatInventoryItem) == 0x30, "CombatInventoryItem size");

// No other merged declaration of this class has its constructor.
class CombatInventoryItemMelee : public CombatInventoryItem
{
public:
    CombatInventoryItemMelee(TESForm* a_item, float a_itemScore, float a_maxRange);  // compared: 0x82d1b0
    ~CombatInventoryItemMelee() override;  // 00

    float maxRange;  // 30
};
static_assert(offsetof(CombatInventoryItemMelee, maxRange) == 0x30, "maxRange offset");
static_assert(sizeof(CombatInventoryItemMelee) == 0x38, "CombatInventoryItemMelee size");
