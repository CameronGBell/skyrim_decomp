// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layouts; FO4 PDB hints; through CombatObject.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged unit skyrim/ai/combat/CombatInventoryItemOneHandedBlock_82e0e0 (0x82e0e0): same constructor for another item class; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82d1b0 CombatInventoryItemMelee::ctor
// CI hash: 0x82d1b0 ??0CombatInventoryItemMelee@@QEAA@PEAVTESForm@@MM@Z
// Adapted bodies: CombatInventoryItemMelee::CombatInventoryItemMelee from reconstruction/skyrim/ai/combat/CombatInventoryItemOneHandedBlock_82e0e0.cpp
#include "CombatInventoryItemMelee_82d1b0.h"

// Constructs the base and keeps the item's maximum range.
CombatInventoryItemMelee::CombatInventoryItemMelee(TESForm* a_item, float a_itemScore, float a_maxRange) :
    CombatInventoryItem(a_item, a_itemScore)
{
    maxRange = a_maxRange;
}
