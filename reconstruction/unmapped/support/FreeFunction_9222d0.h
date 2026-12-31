// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; menu, script value, array and inventory entry declarations come from the included merged headers; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// CraftingSubMenus::AlchemyMenu, GFxValue, BSTArray, InventoryEntryData, TESBoundObject: from skyrim/interface/AlchemyMenu_9190e0.h and skyrim_shared/inventory/InventoryEntryData_227ef0.h, labelled there
// Function9222d0, SelectIngredient_9254b0, UpdateCraftingState_9278f0, UpdateIngredientList_918ac0, g_method1_9222d0, g_method2_9222d0, g_method3_9222d0, g_method4_9222d0, a_menu, a_preserveSelection, a_index, a_entries, a_flag: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim/interface/AlchemyMenu_9190e0.h"
#include "skyrim_shared/inventory/InventoryEntryData_227ef0.h"

extern const char g_method1_9222d0[];  // external: 0x1974100
extern const char g_method2_9222d0[];  // external: 0x1974110
extern const char g_method3_9222d0[];  // external: 0x1974128
extern const char g_method4_9222d0[];  // external: 0x1973cb8

void SelectIngredient_9254b0(CraftingSubMenus::AlchemyMenu* a_menu, std::uint32_t a_index);  // callee at 0x9254b0
void UpdateCraftingState_9278f0(CraftingSubMenus::AlchemyMenu* a_menu);                     // callee at 0x9278f0
void UpdateIngredientList_918ac0(
    CraftingSubMenus::AlchemyMenu* a_menu,
    const BSTArray<CraftingSubMenus::AlchemyMenu::MenuIngredientEntry>& a_entries,
    bool a_flag);  // callee at 0x918ac0

void Function9222d0(CraftingSubMenus::AlchemyMenu* a_menu, bool a_preserveSelection);  // compared: 0x9222d0
