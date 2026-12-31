// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5609e0 Controller_5609e0::UpdateLow
// CI hash: 0x5609e0 ?UpdateLow@Controller_5609e0@@QEAAXXZ
// Adapted bodies: none
#include "FreeFunction_5609e0.h"

// Runs low-rate combat updates, encounter-zone checks, and timing updates for the combat controller.
void Controller_5609e0::UpdateLow()
{
    if (!CanUpdate()) {
        return;
    }

    if (!started35) {
        Init();
        started35 = true;
    }

    const ActorLock_5609e0 attackerLock(GetAttackerRef());
    const ActorLock_5609e0 targetLock(GetTargetRef());

    if (elapsed4C < 0.0f) {
        lastUpdate44 = g_curTime_5609e0;
        interval48 = 1.0f;
        elapsed4C = 0.0f;
        if (targetLock.actor &&
            g_zoneCheckEnabled_5609e0 &&
            !AreZonesCompatible_5609e0(attackerLock.actor->GetEncounterZone(), targetLock.actor->GetEncounterZone())) {
            StopCombat(false);
        }
    }

    if (g_curTime_5609e0 - lastUpdate44 > interval48) {
        state08->UpdateLow();
        UpdateCombat();
        behavior20->Update();
        if (attackerLock.actor->IsPathing()) {
            elapsed4C = g_curTime_5609e0 - lastUpdate44;
            attackerLock.actor->extraList.ClearUpdateFlag();
        }
        lastUpdate44 = g_curTime_5609e0;
        interval48 = 1.0f;
    }
}
