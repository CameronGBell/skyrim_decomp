// Source exposure: mixed (Fallout 4 sibling name through BGSCreatedObjectManager_63f650.h; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus::AlchemyMenu: EXE_RTTI STANDIN; the members are typed only as far as the destructor shows them
// AlchemyMenu::Function9265a0, AlchemyMenu::ingredients, AlchemyMenu::entries, AlchemyMenu::shownEntries, AlchemyMenu::shownValue, AlchemyMenu::createdItem, AlchemyMenu::otherItem, AlchemyMenu::text: GUESS(low)
// EntryArray91c000, SmallArray91c000, HeapArray91c000, CreatedItem91c000, CreatedItemPtr91c000, CreatedItemManager91c000, Release, formType, kPotionType: GUESS(low) STANDIN
// g_createdItems219e588: GUESS(low)
// CreatedItem91c000::IsTemporary: GUESS(low); shortened from the merged TESForm::IsTemporaryFormID
// CraftingSubMenu, GFxValue: from skyrim/interface/CraftingSubMenu_91c1f0.h, labelled there
// CreatedItemManager91c000::DecrementRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name through skyrim_shared/forms/BGSCreatedObjectManager_63f650.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_4_f4.cpp:293 (name via the merged header)
#pragma once

#include "../../bscore/BSFixedString.h"
#include "../../skyrim/interface/CraftingSubMenu_91c1f0.h"

#include <cstddef>
#include <cstdint>

// An item the player made; it lives as long as someone counts it.
class CreatedItem91c000
{
public:
    static constexpr std::uint8_t kPotionType = 0x2E;

    bool IsTemporary() const;  // callee at 0x1e6010

    std::uint16_t unk00[13];  // 00
    std::uint8_t  formType;   // 1A
};
static_assert(offsetof(CreatedItem91c000, formType) == 0x1A, "CreatedItem91c000::formType offset");

// Counts the items the player made.
class CreatedItemManager91c000
{
public:
    void DecrementRef(CreatedItem91c000* a_item);  // callee at 0x63f650
};

extern CreatedItemManager91c000* g_createdItems219e588;  // data at 0x219e588

// One owner of such an item.
class CreatedItemPtr91c000
{
public:
    ~CreatedItemPtr91c000() { Release(ptr); }

    // Gives the item up and holds nothing.
    void Reset()
    {
        CreatedItem91c000* const old = ptr;
        if (old) {
            ptr = nullptr;
            Release(old);
        }
    }

    // Only potions the player made are counted.
    static void Release(CreatedItem91c000* a_item)
    {
        if (a_item && a_item->IsTemporary() && a_item->formType == CreatedItem91c000::kPotionType) {
            g_createdItems219e588->DecrementRef(a_item);
        }
    }

    CreatedItem91c000* ptr;  // 00
};

class ArraySize91c000
{
public:
    ~ArraySize91c000();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

class HeapStorage91c000
{
public:
    ~HeapStorage91c000();  // callee at 0xce0f30
    void Free();           // callee at 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

// An array in a block of the game's heap, with elements that need no destruction.
class HeapArray91c000 : public HeapStorage91c000, public ArraySize91c000
{
public:
    ~HeapArray91c000()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(HeapArray91c000) == 0x18, "HeapArray91c000 size");

class SmallStorage91c000
{
public:
    void Free();  // callee at 0xce2900

    const void* GetData() const { return isLocal ? static_cast<const void*>(local) : data; }

    std::uint32_t capacity : 31;  // 00
    std::uint32_t isLocal : 1;    // 00; the elements are in the object itself
    union
    {
        void*         data;
        std::uint64_t local[2];
    };  // 08
};
static_assert(sizeof(SmallStorage91c000) == 0x18, "SmallStorage91c000 size");

// An array that keeps a few elements in the object itself; the elements need no destruction.
class SmallArray91c000 : public SmallStorage91c000, public ArraySize91c000
{
public:
    ~SmallArray91c000()
    {
        if (GetData()) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(SmallArray91c000) == 0x20, "SmallArray91c000 size");

// The entries of the menu, which it owns.
class EntryArray91c000
{
public:
    ~EntryArray91c000();  // callee at 0x91bb10

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(EntryArray91c000) == 0x18, "EntryArray91c000 size");

namespace CraftingSubMenus
{
    // The menu of the alchemy table.
    class AlchemyMenu : public CraftingSubMenu
    {
    public:
        ~AlchemyMenu() override;  // 00; compared: 0x91c000

        void Function9265a0(void* a_unk1);  // callee at 0x9265a0

        EntryArray91c000     entries;       // 100
        SmallArray91c000     ingredients;   // 118
        HeapArray91c000      shownEntries;  // 138
        std::uint64_t        unk150;        // 150
        GFxValue             shownValue;    // 158
        std::uint64_t        unk170;        // 170
        CreatedItemPtr91c000 createdItem;   // 178
        CreatedItemPtr91c000 otherItem;     // 180
        std::uint64_t        unk188;        // 188
        BSFixedString        text;          // 190
        std::uint64_t        unk198;        // 198
    };
    static_assert(offsetof(AlchemyMenu, ingredients) == 0x118, "AlchemyMenu::ingredients offset");
    static_assert(offsetof(AlchemyMenu, shownValue) == 0x158, "AlchemyMenu::shownValue offset");
    static_assert(offsetof(AlchemyMenu, createdItem) == 0x178, "AlchemyMenu::createdItem offset");
    static_assert(offsetof(AlchemyMenu, text) == 0x190, "AlchemyMenu::text offset");
    static_assert(sizeof(AlchemyMenu) == 0x1A0, "AlchemyMenu size");
}
