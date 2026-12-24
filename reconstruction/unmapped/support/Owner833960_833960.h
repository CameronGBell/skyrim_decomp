// Source exposure: mixed (the pinned image listing; skyrim/ai/combat/CombatMagicCaster_833510.h, which draws on CommonLibSSE-NG declarations).
// Code origin: adapted from repository unit 0x833510, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner833960, Owner833960::Function833960: GUESS(low)
// CombatController, TargetResult, MagicItem, MagicItem::vtable, MagicItem::VTable::GetDelivery: from skyrim/ai/combat/CombatMagicCaster_833510.h, labelled there
// Actor, CombatController::handleCount, CombatController::cachedAttacker, CombatController::cachedTarget, CombatController::attackerHandle, CombatController::targetHandle: from skyrim/ai/combat/CombatMagicCaster_833510.h, labelled there
// a_controller, a_magicItem, actor, delivery, handle: GUESS(low) STANDIN; placeholder names
#pragma once

#include "skyrim/ai/combat/CombatMagicCaster_833510.h"

// Placeholder owner class; the compared function is a static member of it, since it uses no object of its own.
class Owner833960
{
public:
    // Asks the magic item for its delivery value, then picks a handle and an actor from the controller: the attacker for delivery 0, the target otherwise.
    // When the controller holds a handle count, the cached actor is returned (with the delivery value as handle for delivery 0, a zero handle otherwise); without one the stored handle is returned with a null actor.
    static TargetResult Function833960(const CombatController* a_controller, MagicItem* a_magicItem);
};