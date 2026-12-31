// Source exposure: mixed (pinned image listing and RTTI, community and CrashLogger declarations in project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x91d550 CraftingSubMenus::EnchantConstructMenu::`scalar deleting destructor'
// CI hash: 0x91d550 ??_GEnchantConstructMenu@CraftingSubMenus@@UEAAPEAXI@Z
// Adapted bodies: none in this file. The header labels its own.
#include "EnchantConstructMenu_91d550.h"

// Restores the inventory display before releasing the menu's selections.
CraftingSubMenus::EnchantConstructMenu::~EnchantConstructMenu()
{
    g_inventoryDisplay->visible = true;
    g_inventoryDisplay->enabled = true;
    Restore(false);
}

// Emission helper, not compared (docs/declaration-kit.md). Construction emits the deleting destructor.
CraftingSubMenus::EnchantConstructMenu::EnchantConstructMenu(const CraftingSubMenu& menu) : CraftingSubMenu(menu)
{
}
