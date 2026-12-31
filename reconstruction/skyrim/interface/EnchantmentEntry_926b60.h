// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus, CraftingSubMenus::EnchantConstructMenu, CraftingSubMenus::EnchantConstructMenu::EnchantmentEntry: EXE_RTTI
// Inventory3DManager, Inventory3DManager::LoadInventoryItem, Inventory3DManager::UnloadInventoryItem: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_inventory3DManager, a_object, a_extraList: GUESS(low); the merged MagicItem header does not settle what kind of object the lookup returns, so it is passed on untyped
// EnchantmentEntry::Slot01, EnchantmentEntry::Show, EnchantmentEntry::unk08, EnchantmentEntry::enchantment, a_show: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/MagicItem_150aa0.h"

class ExtraDataList;

class Inventory3DManager
{
public:
    void LoadInventoryItem(void* a_object, ExtraDataList* a_extraList);  // callee at 0x93de00
    void UnloadInventoryItem();                                          // compared callee: 0x93e1c0
};

extern Inventory3DManager* g_inventory3DManager;  // rva: 0x32309f8

namespace CraftingSubMenus
{
    class EnchantConstructMenu
    {
    public:
        class EnchantmentEntry
        {
        public:
            virtual ~EnchantmentEntry();     // 00
            virtual void Slot01();           // 01
            virtual void Show(bool a_show);  // 02; compared: 0x926b60

            std::uint8_t unk08[0x10];  // 08
            MagicItem*   enchantment;  // 18
        };
        static_assert(sizeof(EnchantmentEntry) == 0x20, "EnchantmentEntry::enchantment offset");
    };
}
