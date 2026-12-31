// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers; the executable's run-time type information, CrashLogger PDB names and sibling symbol data through the included headers; the pinned image listing).
// Code origin: drafted from the pinned image listing; the cited sibling body was read afterwards, for names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8339f0 CombatMagicCaster::CheckCost
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_4_f5.cpp:223 CombatMagicCaster::CheckCost (read after drafting, for names)
#include "CombatMagicCaster_8339f0.h"

// Whether the attacker has more of the value the spell draws on than the item needs. An item that needs nothing can always be cast.
bool CombatMagicCaster::CheckCost(CombatController* a_controller) const
{
    if (inventoryItem->currentAV > 0.0f) {
        const ActorValue resource = magicItem->GetCostActorValue(inventoryItem->GetEquipSlot()->Function1536e0());
        if (resource != ActorValue::kNone) {
            const CombatActorLock attacker(a_controller->GetAttacker());
            ActorValueOwner&      values = *attacker.actor;
            const float           needed = inventoryItem->currentAV;
            return values.GetActorValue(resource) > needed;
        }
    }
    return true;
}
