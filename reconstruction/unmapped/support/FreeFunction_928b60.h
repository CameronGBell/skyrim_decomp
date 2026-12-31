// Source exposure: mixed (the pinned image listing; community headers through GFxValue.h and BSTArrayBase_5821b0.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function928b60, MovieView_928b60, Player_928b60, Ingredient_928b60, IngredientArray_928b60, Collector_928b60, Recipe_928b60, Entry_928b60, Menu_928b60: GUESS(low) STANDIN
// g_player_3230778, g_requiresLabel_20af068, g_canCraftName_1973ca8, Slot00 to Slot0D, and all members: GUESS(low)
// GFxValue, BSTArrayBase, BSTArrayHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArrayBase_5821b0.h"
#include "../../bsscaleform/GFxValue.h"

struct MovieView_928b60 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void CreateArray(GFxValue* a_out);  // slot 0E (0x70)
};

struct Player_928b60 {
    void* GetInventoryChanges_22b2c0();  // callee at 0x22b2c0
};

extern Player_928b60* g_player_3230778;
extern const char*    g_requiresLabel_20af068;
extern const char     g_canCraftName_1973ca8[];

struct Ingredient_928b60 {
    const char*   name00;
    std::uint32_t playerCount08;
    std::uint32_t requiredCount0C;
};
static_assert(sizeof(Ingredient_928b60) == 0x10, "Ingredient_928b60 size");

class IngredientArray_928b60 : public BSTArrayHeapAllocator, public BSTArrayBase {
public:
    IngredientArray_928b60() = default;

    ~IngredientArray_928b60()
    {
        if (data != nullptr) {
            Free();
            size = 0;
        }
    }

    Ingredient_928b60* Begin() { return size == 0 ? nullptr : static_cast<Ingredient_928b60*>(data); }
    Ingredient_928b60* End() { return size == 0 ? nullptr : static_cast<Ingredient_928b60*>(data) + size; }
};
static_assert(sizeof(IngredientArray_928b60) == 0x18, "IngredientArray_928b60 size");

struct Collector_928b60 {
    Collector_928b60() : invChanges18(g_player_3230778->GetInventoryChanges_22b2c0()) {}

    IngredientArray_928b60 items00;
    void*                  invChanges18;
};
static_assert(sizeof(Collector_928b60) == 0x20, "Collector_928b60 size");

struct Recipe_928b60 {
    void CollectIngredients_917a90(Collector_928b60* a_out);  // callee at 0x917a90
};

struct Entry_928b60 {
    void*          item00;
    std::uint64_t  unk08;
    Recipe_928b60* recipe10;
    std::uint8_t   unk18[0x18];
};
static_assert(sizeof(Entry_928b60) == 0x30, "Entry_928b60 size");

struct Menu_928b60 {
    void ShowPreview_9174d0(void* a_entry);                                                                               // callee at 0x9174d0
    void AddRequirement_91e7c0(GFxValue& a_array, const char* a_name, std::uint32_t a_required, std::uint32_t a_owned);  // callee at 0x91e7c0
    void SetRequirements_927d50(const char* a_label, const GFxValue& a_array, bool a_flag);                              // callee at 0x927d50

    std::uint8_t      unk00[0x18];
    MovieView_928b60* view18;
    std::uint8_t      unk20[0x18];
    GFxValue          menuObj38;
    std::uint8_t      unk50[0xB0];
    Entry_928b60*     entries100;
    std::uint32_t     entryCapacity108;
    std::uint32_t     unk10C;
    std::uint32_t     entryCount110;
    std::uint8_t      unk114[0x3C];
    std::uint32_t     highlightIndex150;
    std::int32_t      selectedIndex154;
    std::uint8_t      unk158[0x8];
    void*             previewEntry160;
};
static_assert(offsetof(Menu_928b60, view18) == 0x18, "Menu_928b60::view18 offset");
static_assert(offsetof(Menu_928b60, menuObj38) == 0x38, "Menu_928b60::menuObj38 offset");
static_assert(offsetof(Menu_928b60, entries100) == 0x100, "Menu_928b60::entries100 offset");
static_assert(offsetof(Menu_928b60, entryCount110) == 0x110, "Menu_928b60::entryCount110 offset");
static_assert(offsetof(Menu_928b60, highlightIndex150) == 0x150, "Menu_928b60::highlightIndex150 offset");
static_assert(offsetof(Menu_928b60, selectedIndex154) == 0x154, "Menu_928b60::selectedIndex154 offset");
static_assert(offsetof(Menu_928b60, previewEntry160) == 0x160, "Menu_928b60::previewEntry160 offset");

void Function928b60(Menu_928b60* a_self);  // compared: 0x928b60
