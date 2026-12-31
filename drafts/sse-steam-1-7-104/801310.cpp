// Near miss: 97.96% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x801310 FlameProjectile::Function801310
#include "include/801310/FlameProjectile_801310.h"

// Reports a hit on a reference the flame touches. A projectile that collides on a trigger volume
// layer is told it was entered; other references count only on the trigger, projectile zone and
// gas trap layers, and only when they accept this projectile.
bool FlameProjectile::Function801310(TESObjectREFR* a_target, COL_LAYER a_layer)
{
    if (a_target) {
        Projectile* projectile = a_target->AsProjectile();
        const BGSCollisionLayer* layer = projectile ? projectile->GetBaseProjectile()->GetCollisionLayer() : nullptr;
        if (layer && layer->IsTriggerVolume()) {
            projectile->OnTriggerEnter();
        } else if (a_layer != COL_LAYER::kTrigger && a_layer != COL_LAYER::kProjectileZone &&
                   a_layer != COL_LAYER::kGasTrap) {
            return false;
        }

        FormID sourceID = 0;
        if (a_target->Function407af0(this)) {
            if (weaponSource) {
                sourceID = weaponSource->formID;
            } else if (spell) {
                sourceID = spell->formID;
            }

            const BSPointerHandleSmartPointer<TESObjectREFR> cause(GetCauseHandle());
            GetScriptEventSourceHolder()->SendHitEvent(a_target, cause, sourceID, GetBaseProjectile()->formID);
            return true;
        }
    }
    return false;
}
