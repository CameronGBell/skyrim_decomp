// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ccf00 MagicCaster::CheckWillKill
// CI hash: 0x5ccf00 ?CheckWillKill@MagicCaster@@QEAA_NPEAVWillKillTarget5ccf00@@PEAVMagicItem@@@Z
// Adapted bodies: none
#include "MagicCaster_5ccf00.h"

// Keeps a value between two limits.
static inline float Clamp5ccf00(float a_value, float a_low, float a_high)
{
    const float raised = a_value > a_low ? a_value : a_low;
    return raised < a_high ? raised : a_high;
}

// Sums the health that the active effects of the spell will still take and compares the sum with the health that is left.
bool MagicCaster::CheckWillKill(WillKillTarget5ccf00* a_target, MagicItem* a_spell)
{
    if (a_target && a_spell && a_target->AsActor() && a_target->Get3D2() && a_spell->hostileCount > 0) {
        WillKillTarget5ccf00* const actor = a_target->AsActor();
        const float                 health = actor->GetHealth2ffba0();
        EffectNode5ccf00*           node = nullptr;
        if (a_target->GetMagicTarget()) {
            node = a_target->GetMagicTarget()->GetActiveEffectList();
        }
        float damage = 0.0f;
        while (node && (node->next || node->item)) {
            const ActiveEffect* const effect = node->item;
            if (effect && effect->spell == a_spell && effect->GetBaseObject()->primaryAV == ActorValue5ccf00::kHealth &&
                effect->GetBaseObject()->IsDetrimental() && !effect->GetBaseObject()->IsRecoverable()) {
                float magnitude = effect->GetMagnitude();
                if (effect->duration > 0.0f) {
                    magnitude *= Clamp5ccf00(effect->duration, 0.0f, kLongestTime);
                }
                damage += magnitude;
            }
            node = node->next;
        }
        if (-actor->ScaleDamage6892f0(-damage, 0.0f) >= health) {
            return true;
        }
    }
    return false;
}
