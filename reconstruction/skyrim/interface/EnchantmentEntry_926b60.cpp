// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x926b60 CraftingSubMenus::EnchantConstructMenu::EnchantmentEntry::Show
// CI hash: 0x926b60 ?Show@EnchantmentEntry@EnchantConstructMenu@CraftingSubMenus@@UEAAX_N@Z
// Adapted bodies: none
#include "EnchantmentEntry_926b60.h"

// Shows the model of the enchantment's costliest effect, or clears the view when there is nothing to show.
void CraftingSubMenus::EnchantConstructMenu::EnchantmentEntry::Show(bool a_show)
{
    if (a_show && enchantment) {
        auto* const object = enchantment->SetCostliestEffect();
        if (object) {
            g_inventory3DManager->LoadInventoryItem(object, nullptr);
            return;
        }
    }
    g_inventory3DManager->UnloadInventoryItem();
}
