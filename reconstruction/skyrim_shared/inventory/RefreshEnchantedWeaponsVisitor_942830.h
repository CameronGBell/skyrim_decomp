// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers, community declarations, CrashLogger PDB names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefreshEnchantedWeaponsVisitor: STANDIN EXE_RTTI; the image has it in an unnamed namespace, declared at file scope here so its symbol can be named
// Character_942830, Character_942830::Function6d9400: GUESS(low) STANDIN; a view of Character with the member that the merged index records at 0x6d9400
// RefreshEnchantedWeaponsVisitor::owner, a_object, a_extraList: GUESS(low)
// InventoryChanges, InventoryEntryData, TESBoundObject, ExtraDataList, BSContainer: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "InventoryChanges_5d5f90.h"
#include "InventoryEntryData_22ad60.h"

class Character_942830
{
public:
    bool Function6d9400(TESBoundObject* a_object, ExtraDataList* a_extraList);  // compared callee: 0x6d9400
};

class RefreshEnchantedWeaponsVisitor : public InventoryChanges::IItemChangeVisitor
{
public:
    BSContainer::ForEachResult Visit(InventoryEntryData* a_entryData) override;  // 01; compared: 0x942830

    Character_942830* owner;  // 08
};
static_assert(sizeof(RefreshEnchantedWeaponsVisitor) == 0x10, "RefreshEnchantedWeaponsVisitor size");
