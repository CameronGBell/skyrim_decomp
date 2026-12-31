// Source exposure: mixed (CrashLogger PDB names; community declarations; FO4 sibling names; merged units; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kFullCircle, target, bestTarget, bestDelta, mount, i, actor, delta, distance, withinAngle: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x866260 Actor::FindAttackTarget
// CI hash: 0x866260 ?FindAttackTarget@Actor@@QEAAPEAV1@MPEAVBGSAttackData@@@Z
// Adapted bodies: BSTArray::operator[] follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT), without its assertion; it stands in the header
#include "Actor_866260.h"

#include <cfloat>

// Gives the actor an attack would hit: the combat target when there is one, else the actor in range closest to the facing direction.
Actor* Actor::FindAttackTarget(float a_attackRange, BGSAttackData* a_attackData)
{
    const ActorPointer target(GetCurrentCombatTarget());

    if (IsOnMount()) {
        a_attackRange = g_mountedAttackRange20b9e60.data.f;
    }

    if (target) {
        if (CombatUtilities::IsTargetWithinStrikeAngle(this, target.get(), data.location, target->data.location, a_attackData, 1.0f, nullptr, true) &&
            CombatUtilities::GetAttackDistance(this, target.get(), true, nullptr) <= a_attackRange) {
            return target.get();
        }
        return nullptr;
    }

    Actor* bestTarget = nullptr;
    float bestDelta = FLT_MAX;
    NiPointer<Actor> mount;
    GetMount(mount);

    for (std::uint32_t i = 0; i < g_processLists219e570->highActorHandles.size(); ++i) {
        const ActorPointer actor(g_processLists219e570->highActorHandles[i]);
        if (!actor) {
            continue;
        }
        // The kill camera leaves the dead out.
        if (g_vats31a5720->VATSMode == VATS_MODE::kKillCam && actor->IsDead(false)) {
            continue;
        }

        // Only the player strikes bodies; nobody strikes their own mount.
        if (actor.get() != this && (!actor->IsDead(false) || this == g_player3230778) && actor->Get3D2() &&
            (!mount || mount.get() != actor.get()) &&
            CombatUtilities::GetAttackDistance(this, actor.get(), false, mount.get()) <= a_attackRange) {
            float delta = FLT_MAX;
            if (CombatUtilities::IsTargetWithinStrikeAngle(this, actor.get(), data.location, actor->data.location, a_attackData, 1.0f, &delta, true) &&
                delta <= bestDelta) {
                bestDelta = delta;
                bestTarget = actor.get();
            }
        }
    }

    // The player is weighed apart from the processed actors.
    if (this != g_player3230778) {
        const float distance = CombatUtilities::GetAttackDistance(this, g_player3230778, false, nullptr);
        float delta = FLT_MAX;
        const bool withinAngle = CombatUtilities::IsTargetWithinStrikeAngle(this, g_player3230778, data.location, g_player3230778->data.location, a_attackData, 1.0f, &delta, true);
        if (distance <= a_attackRange && withinAngle && delta <= bestDelta) {
            bestTarget = g_player3230778;
        }
    }

    constexpr float kFullCircle = 6.2831855f;
    if (bestTarget && this == g_actor31df300 && g_player3230778->RequestLOS(bestTarget, kFullCircle) == 0) {
        bestTarget = nullptr;
    }
    return bestTarget;
}
