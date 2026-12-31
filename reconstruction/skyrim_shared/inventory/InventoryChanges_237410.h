// Source exposure: mixed (community declarations; CrashLogger PDB name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges::AcceptWithType: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges, InventoryEntryData, object, extraLists, TESForm, formType, ExtraDataList, BSSimpleList, item, next, entryList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ItemVisitor, HasHotkey, Visit, ShouldVisit, a_visitor, a_type, entry, extra, node, a_node, HasEntry237410: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../forms/TESForm_39de90.h"

class ExtraDataList
{
public:
    bool HasHotkey();
};

class InventoryEntryData;

// The callbacks used while walking an inventory; slot 1 visits an entry, slot 2 filters it.
class ItemVisitor
{
public:
    virtual ~ItemVisitor();
    virtual std::uint32_t Visit(InventoryEntryData* a_entry);
    virtual bool          ShouldVisit(InventoryEntryData* a_entry, TESForm* a_object);
};

template <class T>
struct BSSimpleList
{
    T             item;  // 00
    BSSimpleList* next;  // 08
};

class InventoryEntryData
{
public:
    TESForm*                        object;      // 00
    BSSimpleList<ExtraDataList*>*   extraLists;  // 08
};
static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "InventoryEntryData::extraLists offset");

class InventoryChanges
{
public:
    void AcceptWithType(ItemVisitor& a_visitor, std::uint32_t a_type);

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
};
static_assert(offsetof(InventoryChanges, entryList) == 0x00, "InventoryChanges::entryList offset");
