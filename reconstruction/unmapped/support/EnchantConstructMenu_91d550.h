// Source exposure: mixed (pinned image listing and RTTI, community and CrashLogger declarations in project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus, EnchantConstructMenu, MagicItemTraversalFunctor, CreateEffectFunctor: EXE_RTTI
// CraftingSubMenu, GFxValue, BSString, g_globalHeap: from CraftingSubMenu_91c1f0.h and GMemoryHeap.h, labelled there
// Adapted bodies: SelectionPtr cleanup follows leaves/EhBSTArraySmartDtor.cpp (0x91b9d0). CreateEffectFunctor follows skyrim/interface/CreateEffectFunctor_91c470.cpp (CC0-1.0) and operator delete follows skyrim/interface/ConstructibleObjectMenu_91d220.h (MIT).
// Selection, SelectionPtr, List, Preview, Restore, InventoryDisplay, enabled, visible, g_inventoryDisplay, Clear, selections: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>
#include "../../skyrim/interface/CraftingSubMenu_91c1f0.h"
#include "../../bsscaleform/GMemoryHeap.h"

struct InventoryDisplay
{
    std::uint8_t unk00[0x160];
    bool enabled;
    bool visible;
};
extern InventoryDisplay* g_inventoryDisplay;

class MagicItemTraversalFunctor
{
public:
    virtual ~MagicItemTraversalFunctor() {}
    std::uint64_t unk08;
};

namespace CraftingSubMenus
{
class EnchantConstructMenu : public CraftingSubMenu
{
public:
    struct Selection
    {
        virtual ~Selection();
        long refs;
    };

    struct SelectionPtr
    {
        Selection* value;
        ~SelectionPtr()
        {
            Selection* selected = value;
            if (selected && _InterlockedExchangeAdd(&selected->refs, -1) == 1) {  // Drop the shared selection on the last atomic decrement.
                delete selected;
            }
        }
    };

    template <class T>
    struct List
    {
        T* data;
        std::uint64_t capacity;
        unsigned count;

        ~List();
    };

    struct Preview
    {
        ~Preview();
        std::uint64_t unk00;
    };

    class CreateEffectFunctor : public MagicItemTraversalFunctor
    {
    public:
        ~CreateEffectFunctor() override { Clear(); }
        void Clear();
        Preview preview;
        std::uint8_t unk18[0x40];
    };

    explicit EnchantConstructMenu(const CraftingSubMenu& menu);
    ~EnchantConstructMenu() override;
    static void operator delete(void* block) { g_globalHeap->Free(block); }
    void Restore(bool enabled);

    std::uint8_t unk100[0x18];
    List<SelectionPtr> entries;
    BSString text;
    GFxValue first;
    GFxValue second;
    SelectionPtr item;
    SelectionPtr gem;
    List<Selection*> selections;
    std::uint8_t unk198[0x10];
    CreateEffectFunctor createEffectFunctor;
    std::uint8_t unk200[0x20];
};
static_assert(sizeof(EnchantConstructMenu) == 0x220, "menu size");
}
