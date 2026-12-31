// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources and sibling symbol map through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; it started from the published draft drafts/sse-steam-1-7-104/6cc570.cpp of this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the included headers name theirs
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6cc570 Actor::Function6cc570
// CI hash: 0x6cc570 ?Function6cc570@Actor@@QEAAMXZ
// equipped, equippedObject, total, result, inventoryDPS, process: GUESS(low)
#include "Actor_6cc570.h"

namespace
{
// The damage per second of everything the actor has equipped, zero without any.
inline float GetEquippedDPS(Actor* a_actor)
{
    float total = 0.0f;
    if (const BSTArray<ActorProcess::EquippedObject>* equipped = a_actor->GetEquippedItemArray()) {
        for (const ActorProcess::EquippedObject& equippedObject : *equipped) {
            total += CombatUtilities::CalculateItemDPS(a_actor, equippedObject.object, nullptr);
        }
    }
    return total;
}
}

// Works out the damage per second of the actor and stores it among the cached values.
float Actor::Function6cc570()
{
    float result;
    if (currentProcess) {
        result = GetEquippedDPS(this);
        if (!(result > 0.0f)) {
            result = CombatUtilities::Function41ec50(this, nullptr, nullptr);
        }
        if (combatController) {
            const float inventoryDPS = combatController->inventory->Function824a00();
            result = result > inventoryDPS ? result : inventoryDPS;
        }
        ActorProcess* const process = currentProcess;
        if (process->cachedValues) {
            process->cachedValues->cachedDPS = result;
            process->cachedValues->flags |= CachedValues::kDPS;
        }
    } else {
        result = CombatUtilities::Function41ec50(this, nullptr, nullptr);
    }
    return result;
}
