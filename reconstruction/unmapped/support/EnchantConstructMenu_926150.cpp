// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x926150 EnchantConstructMenu::RenameItem_Impl
// CI hash: 0x926150 ?RenameItem_Impl@EnchantConstructMenu@@QEAAXPEAUEnchantConstructMenuEntry@@PEAUEnchantConstructMenuExtras@@PEBD@Z
// Adapted bodies: none.
#include "EnchantConstructMenu_926150.h"

// Create missing display data and rename the item when no other source supplies its name.
void EnchantConstructMenu::RenameItem_Impl(EnchantConstructMenuEntry* entry,
    EnchantConstructMenuExtras* extras, const char* name)
{
    if (!entry) {
        return;
    }

    if (!extras) {
        if (entry->lists) {
            extras = entry->lists->first;
        }
        if (!extras) {
            extras = new EnchantConstructMenuExtras;
            entry->attach(extras, true);
        }
    }

// NOTE: Both allocations are assumed to succeed before their results are used.
    auto* text = extras->findText();
    if (!text) {
        text = new EnchantConstructMenuText;
        EnchantConstructMenuGuard guard(&extras->lock);
        extras->insert(text);
    }
    if (!text->owner && !text->message) {
        text->rename(name);
    }
}
