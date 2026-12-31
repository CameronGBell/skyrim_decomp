// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; what the included headers name; sibling source f4_decomp, only named there by the origin check).
// Code origin: written from the pinned image listing; the message box steps follow ConstructibleObjectMenu::Function920e30 (skyrim/interface/ConstructibleObjectMenu_920e30.cpp, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus::CraftingSubMenu, CraftingSubMenus::SmithingMenu: EXE_RTTI STANDIN; declared again because CraftingSubMenu_918c30.h, which has the most members of these menus, keeps the list of items at 0x100 and the selected place at 0x154 as bytes, and its BGSConstructibleObject and GFxValue differ from those of ConstructibleObjectMenu_920e30.h
// SmithingMenu::SmithingConfirmCallback, SmithingConfirmCallback::~SmithingConfirmCallback, SmithingConfirmCallback::Run, subMenu, a_msg: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class name is in the type information, the rest is the library's
// CraftingSubMenu::Unk_02, CraftingSubMenu::Unk_03, HasItemPreview, ProcessUserEvent, CraftingSubMenu::Unk_06, SetItemCardInfo, a_control, a_itemCard, ItemCard, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// view, furniture, itemCard, CraftingSubMenu::unk030, craftingMenu, itemList, entryList, TESFurniture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SmithingMenu::unk118, SmithingMenu::unk150, smithingType, SmithingMenu::unk15C, SmithingMenu::unk160: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header has a hash map and the reference of the furniture from unk118 to 0x150, here bytes, and types smithingType as a form type
// TESFurnitureEvent: EXE_RTTI
// SmithingItemEntry, item, unk08, constructibleObject, unk18, unk1C, unk20, unk24, unk28, unk29, unk2A, SmithingMenu::unk100, SmithingMenu::unk154: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header types item as a form, unk20 and unk24 as integers and unk154 as signed, the image uses an inventory entry, floats and an unsigned place in the list; as in skyrim/interface/CraftingSubMenu_9187f0.h
// SmithingConfirmCallback::SmithingConfirmCallback, a_menu, Function920c30, GetEntries, CanImprove, CraftingSubMenu::unk080, SmithingItemEntry::unk2B, kNeededGain: GUESS(low)
// g_confirmText20afe48, g_text20afde8, g_text20afe00, g_text20afe18, g_text20afe30: GUESS(low)
// InventoryEntryData, object, extraLists, EnchantmentItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because skyrim_shared/inventory/InventoryEntryData_22a290.h, which it follows, defines a TESForm of its own beside the one of declarations/TESForm.h that the menu header brings
// GetEnchantment: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraListNode: GUESS(low)
// IMessageBoxCallback, Message, MessageBoxData, QueueMessageBox962a90, Function5e9ae0, BGSConstructibleObject and what else the function calls: from skyrim/interface/ConstructibleObjectMenu_920e30.h; BSTEventSink: from bscore/BSTEventSink.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTEventSink.h"
#include "skyrim/interface/ConstructibleObjectMenu_920e30.h"

class BSFixedString;
class EnchantmentItem;
class ItemCard;
class TESFurniture;
struct ExtraListNode;
struct TESFurnitureEvent;

// An item of an inventory with its extra lists.
class InventoryEntryData
{
public:
    // Presumably the enchantment of the item, null without one.
    EnchantmentItem* GetEnchantment() const;  // compared callee: 0x22a290

    TESForm*       object;      // 00
    ExtraListNode* extraLists;  // 08
};
static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "InventoryEntryData::extraLists offset");

namespace CraftingSubMenus
{
    // The part that the menus of all crafting stations share.
    class CraftingSubMenu : public FxDelegateHandler, public BSTEventSink<TESFurnitureEvent>
    {
    public:
        ~CraftingSubMenu() override;                              // 00
        virtual void Unk_02();                                    // 02
        virtual void Unk_03();                                    // 03
        virtual bool HasItemPreview();                            // 04
        virtual bool ProcessUserEvent(BSFixedString* a_control);  // 05
        virtual void Unk_06();                                    // 06
        virtual void SetItemCardInfo(ItemCard* a_itemCard);       // 07

        GFxMovieView* view;          // 018
        TESFurniture* furniture;     // 020
        ItemCard*     itemCard;      // 028
        GFxValue*     unk030;        // 030
        GFxValue      craftingMenu;  // 038
        GFxValue      itemList;      // 050
        GFxValue      entryList;     // 068
        std::uint8_t  unk080[0x80];  // 080
    };
    static_assert(offsetof(CraftingSubMenu, craftingMenu) == 0x38, "CraftingSubMenu::craftingMenu offset");
    static_assert(sizeof(CraftingSubMenu) == 0x100, "CraftingSubMenu size");

    // The menu of the grindstone and the workbench.
    class SmithingMenu : public CraftingSubMenu
    {
    public:
        // Improves the item once the player has confirmed it. Keeps the menu alive until then.
        class SmithingConfirmCallback : public IMessageBoxCallback
        {
        public:
            // Takes a reference to the menu.
            explicit SmithingConfirmCallback(SmithingMenu* a_menu)
            {
                a_menu->AddRef();
                subMenu = a_menu;
            }
            ~SmithingConfirmCallback() override;  // 00
            void Run(Message a_msg) override;     // 01

            SmithingMenu* subMenu;  // 10
        };
        static_assert(sizeof(SmithingConfirmCallback) == 0x18, "SmithingConfirmCallback size");

        // How much unk24 must be above unk20 before the item can be improved.
        static constexpr float kNeededGain = 1.0f;

        // One item that can be improved.
        struct SmithingItemEntry
        {
            InventoryEntryData*     item;                 // 00
            std::uint64_t           unk08;                // 08
            BGSConstructibleObject* constructibleObject;  // 10
            float                   unk18;                // 18
            float                   unk1C;                // 1C
            float                   unk20;                // 20
            float                   unk24;                // 24
            bool                    unk28;                // 28
            bool                    unk29;                // 29
            bool                    unk2A;                // 2A
            std::uint8_t            unk2B[0x5];           // 2B

            // Whether the gain is large enough, both flags are set and there is a recipe.
            bool CanImprove() const
            {
                if (unk24 - unk20 >= kNeededGain && unk28 && unk29) {
                    return constructibleObject != nullptr;
                }
                return false;
            }
        };
        static_assert(offsetof(SmithingItemEntry, unk20) == 0x20, "SmithingItemEntry::unk20 offset");
        static_assert(offsetof(SmithingItemEntry, unk28) == 0x28, "SmithingItemEntry::unk28 offset");
        static_assert(sizeof(SmithingItemEntry) == 0x30, "SmithingItemEntry size");

        void Unk_02() override;  // 02, 0x923970

        void Function920c30();  // compared: 0x920c30

        // The items of the list.
        const SmithingItemEntry* GetEntries() const { return static_cast<const SmithingItemEntry*>(unk100.data); }

        BSTArray<SmithingItemEntry> unk100;        // 100
        std::uint8_t                unk118[0x38];  // 118
        std::uint32_t               unk150;        // 150
        std::uint32_t               unk154;        // 154
        std::uint32_t               smithingType;  // 158
        std::uint32_t               unk15C;        // 15C
        InventoryEntryData*         unk160;        // 160
    };
    static_assert(offsetof(SmithingMenu, unk100) == 0x100, "SmithingMenu::unk100 offset");
    static_assert(offsetof(SmithingMenu, unk154) == 0x154, "SmithingMenu::unk154 offset");
    static_assert(sizeof(SmithingMenu) == 0x168, "SmithingMenu size");
}

extern const char* g_confirmText20afe48;  // data at 0x20afe48
extern const char* g_text20afde8;         // data at 0x20afde8
extern const char* g_text20afe00;         // data at 0x20afe00
extern const char* g_text20afe18;         // data at 0x20afe18
extern const char* g_text20afe30;         // data at 0x20afe30
