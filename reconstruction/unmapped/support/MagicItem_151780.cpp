// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x151780 MagicItem::CalculateCost
// Adapted bodies: none.
#include "MagicItem_151780.h"

// Computes the total casting cost of a magic item using either its manual cost override or effect costs plus actor perk modifiers.
float MagicItem::CalculateCost(MagicCostActor* a_actor)
{
    float totalCost = 0.0f;
    std::uint32_t spellType = GetSpellType();
    MagicCostActor* costActor = a_actor;
    if (spellType == 2u || spellType == 3u) {
        costActor = nullptr;
    }

    if ((GetCostData()->flags & 1u) != 0u) {
        totalCost = static_cast<float>(GetCostData()->costOverride);
        AdjustCost(totalCost, costActor);
    } else {
        for (std::uint32_t i = 0u; i < effectCount; ++i) {
            MagicCostEffect* effect = effects[i];
            if ((effect->baseEffect->flags6B & 1u) == 0u) {
                totalCost += effect->GetEffectCost(costActor);
            }
        }
    }

    if (a_actor != nullptr) {
        ApplyMagicCostEntryPoint(0x26u, a_actor, this, &totalCost);
    }

    return totalCost > 0.0f ? totalCost : 0.0f;
}
