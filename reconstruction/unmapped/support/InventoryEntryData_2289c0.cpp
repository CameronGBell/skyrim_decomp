// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x2289c0 InventoryEntryData::GetValue
// CI hash: 0x2289c0 ?GetValue@InventoryEntryData@@QEBAHXZ
// Adapted bodies: none.
#include "InventoryEntryData_2289c0.h"

#include <cmath>

// Apply tempering to the base value and add the appropriate enchantment premium.
int InventoryEntryData::GetValue() const
{
    auto* form = object;
    auto* extras = extraLists ? extraLists->first : nullptr;
    auto* enchantment = form->findEnchantment(extras);
    float temper;
    if (extras) {
        float actual = extras->temper();
        temper = actual > 1.0f ? actual : 1.0f;
    } else {
        temper = 1.0f;
    }
    float adjusted = InventoryEntryDataTemperValue(static_cast<float>(form->goldValue()), temper);
    if (adjusted > 0.0f && adjusted < 1.0f) {
        adjusted = std::ceil(adjusted);
    }

    int value = static_cast<int>(adjusted);
    if (enchantment && value > 0) {
        if (enchantment->dispatch->kind(enchantment) == 0) {
            float cost = enchantment->cost(nullptr);
            int whole = static_cast<int>(cost);
            float rounded = static_cast<float>(whole + (cost - whole >= 0.5f));
            value += static_cast<int>(rounded);
        } else {
            float charge = static_cast<float>(form->charge(extras));
            value = static_cast<int>(InventoryEntryDataWeaponValue(
                static_cast<float>(value), charge, enchantment->cost(nullptr)));
        }
    }
    return value;
}
