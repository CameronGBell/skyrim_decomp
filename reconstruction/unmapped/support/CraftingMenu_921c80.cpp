// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x921c80 CraftingMenu::CreateMenu
// CI hash: 0x921c80 ?CreateMenu@CraftingMenu@@SAPEAV1@XZ
// Adapted bodies: none.
#include "CraftingMenu_921c80.h"

// Build the crafting menu in its dedicated allocation context.
CraftingMenu* CraftingMenu::CreateMenu()
{
    CraftingMenuContext context(0x46);
    return new CraftingMenu();
}
