// Source exposure: mixed (community declarations through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayIterator: declared and labelled in bscore/BSTArray_ce0a20.h
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: declared and labelled in skyrim_shared/refs/BSPointerHandleLookup.h
// Function913150, Form_913150, Container_913150, InventoryChanges_913150, Refr_913150, RefPtr_913150, Entry_913150, Filter_913150, ItemList_913150, Menu_913150, g_containerHandle_913150, g_containerMode_913150, g_player_913150, GetAllowStolen, AsActor, GetRelationship, GetContainer, GetInventoryChanges, RemoveEntry, AddItems, formType, unk08, unk1B, form, targetRef, mode, relationship, isContainer, allowStolen, unk00, itemList, unk50, items, a_menu, a_other, a_index, a_entry, a_changes, a_form, a_filter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct Container_913150
{
    bool GetAllowStolen() const;  // callee at 0x1e0a00
};

struct InventoryChanges_913150;

struct Form_913150
{
    virtual ~Form_913150();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(Form_913150, formType) == 0x1A, "Form_913150::formType offset");
static_assert(sizeof(Form_913150) == 0x20, "Form_913150 size");

struct Refr_913150 : Form_913150, BSHandleRefObject
{
    Refr_913150* AsActor()
    {
        return formType == 0x3E ? this : nullptr;
    }

    std::int32_t GetRelationship(Refr_913150* a_other, std::int32_t a_index);  // callee at 0x6a2520
    Container_913150* GetContainer() const;                                     // callee at 0x2e8660
    InventoryChanges_913150* GetInventoryChanges() const;                       // callee at 0x22b2c0
};

using RefPtr_913150 = BSPointerHandleSmartPointer<HandleManager17ebe0<Refr_913150>>;

struct Entry_913150
{
    Form_913150* form;  // 00
};

struct Filter_913150
{
    Refr_913150* targetRef;     // 00
    std::uint32_t mode;         // 08
    std::int32_t relationship;  // 0C
    bool isContainer;           // 10
    bool allowStolen;           // 11
};
static_assert(offsetof(Filter_913150, mode) == 0x08, "Filter_913150::mode offset");
static_assert(offsetof(Filter_913150, relationship) == 0x0C, "Filter_913150::relationship offset");
static_assert(offsetof(Filter_913150, isContainer) == 0x10, "Filter_913150::isContainer offset");
static_assert(offsetof(Filter_913150, allowStolen) == 0x11, "Filter_913150::allowStolen offset");

struct ItemList_913150
{
    void RemoveEntry(const Entry_913150& a_entry);  // callee at 0x903920
    void AddItems(InventoryChanges_913150* a_changes, Form_913150* a_form, Filter_913150* a_filter);  // callee at 0x913fe0
};

struct Menu_913150
{
    std::uint8_t unk00[0x48];                                 // 00
    ItemList_913150* itemList;                                // 48
    std::uint8_t unk50[0x10];                                 // 50
    BSTArray<Form_913150*, BSTArrayHeapAllocator> items;      // 60
};
static_assert(offsetof(Menu_913150, itemList) == 0x48, "Menu_913150::itemList offset");
static_assert(offsetof(Menu_913150, items) == 0x60, "Menu_913150::items offset");

extern BSPointerHandle<Refr_913150> g_containerHandle_913150;
extern std::uint32_t g_containerMode_913150;
extern Refr_913150* g_player_913150;

void Function913150(Menu_913150* a_menu);  // compared: 0x913150
