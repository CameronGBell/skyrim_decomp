// Source exposure: mixed (binary-analysis; community declarations and CrashLogger PDB names through the included header)
// Code origin: original; pinned-image observations, inferred ownership
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Actor: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function693940: GUESS(low); provisional member name
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x693940 Actor::Function693940
// CI hash: 0x693940 ?Function693940@Actor@@QEAAX_N@Z
#include "Actor_693940.h"

// Guess: puts an essential actor down, or lets it get up again: alive, healed of its damage and without the bleedout animation.
void Actor::Function693940(bool a_enabled)
{
    if (a_enabled) {
        SetCurrentSceneActionComplete(false);
        SetLifeState(ACTOR_LIFE_STATE::kEssentialDown);
        return;
    }
    if (actorState1.lifeState == static_cast<std::uint32_t>(ACTOR_LIFE_STATE::kEssentialDown)) {
        SetLifeState(ACTOR_LIFE_STATE::kAlive);
        if (!g_dataHandler219ded8->IsClearingData()) {
            const float damage = GetActorValueModifier(ACTOR_VALUE_MODIFIER::kDamage, kHealth);
            if (damage < 0.0f) {
                RestoreActorValue(kHealth, 1.0f - damage);
            }
        }
        boolFlags &= ~kInBleedoutAnimation;
    }
}
