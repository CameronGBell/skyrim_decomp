// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x80c040 CombatProjectileAimController::IsClearToFire
// CI hash: 0x80c040 ?IsClearToFire@CombatProjectileAimController@@QEAA_NPEAUCombatProjectileActor@@0AEBUCombatProjectilePoint@@11@Z
// Adapted bodies: none.
#include "CombatProjectileAimController_80c040.h"

// Accept a clear path, an eligible actor hit or a nearby impact that can reach the target.
bool CombatProjectileAimController::IsClearToFire(
    CombatProjectileActor* shooter, CombatProjectileActor* target,
    const CombatProjectilePoint& start, const CombatProjectilePoint& end,
    const CombatProjectilePoint& aim)
{
    CombatProjectilePoint impact = g_combatProjectileOrigin;
    CombatProjectileActor* hit = nullptr;
    bool clear = true;
    if (shooter->Trace(projectile, range, start, end, impact, hit, nullptr)) {
        clear = false;
        auto* actor = hit ? hit->AsActor() : nullptr;
        if (actor) {
            if (actor == target) {
                clear = true;
            } else if (AllowOther() && shooter->IsTarget(actor)) {
                clear = true;
            }
        } else if (radius > 0.0f) {
            const float dx = impact.x - aim.x;
            const float dy = impact.y - aim.y;
            const float dz = impact.z - aim.z;
            if (!(dx * dx + dy * dy + dz * dz >= radius * radius)) {
                const CombatProjectilePoint point = {
                    impact.x - (impact.x - start.x) * g_combatProjectileInset,
                    impact.y - (impact.y - start.y) * g_combatProjectileInset,
                    impact.z - (impact.z - start.z) * g_combatProjectileInset
                };
                if (CombatProjectileCanReach(point, target)) {
                    clear = true;
                }
            }
        }
    }
    return clear;
}
