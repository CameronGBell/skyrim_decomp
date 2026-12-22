// Source exposure: mixed (community names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6d9d50 PlayerCharacter::sub_140635040
#include "PlayerCharacter_6d9d50.h"

// Computes a scaled ratio between an actor value and an inventory entry's enchantment charge, or FLT_MAX if unavailable.
float PlayerCharacter::sub_140635040(const InventoryEntry_6d9d50* a_entry, std::int32_t a_arg)
{
    float result = FLT_MAX;
    if (a_entry != nullptr) {
        void* const enchantment = a_entry->object00->GetEnchantment(a_entry->extraList08 != nullptr ? a_entry->extraList08->data00 : nullptr);
        if (enchantment != nullptr) {
            const std::uint16_t charge = a_entry->object00->GetCharge(a_entry->extraList08 != nullptr ? a_entry->extraList08->data00 : nullptr);
            if (charge != 0) {
                const std::int32_t avIndex = FindEffectIndex_6d9d50(enchantment, a_arg);
                if (avIndex != -1) {
                    result = (avOwnerB8.GetActorValue(avIndex) / static_cast<float>(charge)) * gScale_6d9d50;
                }
            }
        }
    }
    return result;
}
