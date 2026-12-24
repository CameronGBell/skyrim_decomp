// Source exposure: mixed (the pinned image listing; skyrim/ai/combat/CombatMagicCaster_833510.h, which draws on CommonLibSSE-NG declarations).
// Code origin: adapted from repository unit 0x833510, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x833960 Owner833960::Function833960
// CI hash: 0x833960 ?Function833960@Owner833960@@SA?AUTargetResult@@PEBUCombatController@@PEAUMagicItem@@@Z
// Adapted bodies: the delivery-based choice of handle and actor, from repository unit 0x833510.
#include "Owner833960_833960.h"

// Asks the magic item for its delivery value, then picks a handle and an actor from the controller: the attacker for delivery 0, the target otherwise.
// When the controller holds a handle count, the cached actor is returned (with the delivery value as handle for delivery 0, a zero handle otherwise); without one the stored handle is returned with a null actor.
TargetResult Owner833960::Function833960(const CombatController* a_controller, MagicItem* a_magicItem)
{
    const std::int32_t delivery = a_magicItem->vtable->GetDelivery(a_magicItem);
    std::uint32_t handle = static_cast<std::uint32_t>(delivery);
    Actor* actor;
    if (delivery == 0) {
        if (a_controller->handleCount != 0) {
            actor = a_controller->cachedAttacker;
        } else {
            handle = a_controller->attackerHandle;
            actor = nullptr;
        }
    } else {
        if (a_controller->handleCount != 0) {
            actor = a_controller->cachedTarget;
            handle = 0;
        } else {
            handle = a_controller->targetHandle;
            actor = nullptr;
        }
    }
    return { handle, actor };
}