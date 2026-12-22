// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x150aa0 MagicItem::SetCostliestEffect
// Adapted bodies: none.
#include "MagicItem_150aa0.h"

// Computes and caches the highest-cost eligible magic effect setting for this magic item.
MagicEffectSetting* MagicItem::SetCostliestEffect()
{
    if (avEffectSetting != nullptr) {
        return avEffectSetting;
    }

    std::int32_t maxCost = static_cast<std::int32_t>(0x80000000u);
    MagicEffectItem* best = nullptr;
    bool requireDisplayObject = (GetSpellType() == 2);

    for (std::uint32_t i = 0; i < effectCount; ++i) {
        std::int32_t cost = static_cast<std::int32_t>(effects[i]->GetCost(nullptr));
        MagicEffectItem* effect = effects[i];
        MagicEffectSetting* setting = effect->baseEffect;
        if ((setting->flags6B & 1u) == 0 && cost > maxCost) {
            if (!requireDisplayObject || setting->menuDisplayObject != nullptr) {
                best = effect;
                maxCost = cost;
            }
        }
    }

    MagicEffectSetting* result = (best != nullptr) ? best->baseEffect : nullptr;
    avEffectSetting = result;
    return result;
}
