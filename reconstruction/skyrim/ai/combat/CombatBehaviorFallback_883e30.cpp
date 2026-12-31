// Source exposure: mixed (the pinned image listing; the image's run-time type information; through CombatPath.h and Setting.h, community declarations, CrashLogger PDB names and layouts, sibling decompilation code and GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, after the merged CombatBehaviorFallbackToRanged_884330.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x883e30 CombatBehaviorFallback::Update
// CI hash: 0x883e30 ?Update@CombatBehaviorFallback@@QEAAXXZ
// Adapted bodies: none
// kCheckInterval, kReachedRadiusMult, kDegreesToRadians, location, attacker, target, dx, dy, dz, radius, range: GUESS(low)
#include "CombatBehaviorFallback_883e30.h"

// Seconds between two checks of the path.
constexpr float kCheckInterval = 0.1f;
// The path has arrived within this many radii of the attacker.
constexpr float kReachedRadiusMult = 1.5f;
constexpr float kDegreesToRadians = 0.017453292f;

// Follows the path, then waits. Now and then, while the attacker is still away from the end of the path, the step ends early:
// when the target will soon be out of reach, the attacker moves towards it, or the path leads past it.
void CombatBehaviorFallback::Update()
{
    if (path) {
        path->Update();
        if (path->HasFailed()) {
            FailCurrentBehavior();
        } else if (CheckTargetChanged()) {
            g_currentThread_tls_0x6a0->Ascend();
        } else if (!path->IsRunning()) {
            path = nullptr;
            const CombatActorLock attacker(CurrentController()->GetAttacker());
            waitTimer.Start(GetFallbackWaitTime(attacker.actor));
        } else if (checkPathTimer.IsElapsed()) {
            BSPathingLocation location;
            if (path->GetPathDestination(location)) {
                const CombatActorLock attacker(CurrentController()->GetAttacker());
                const CombatActorLock target(CurrentController()->GetTarget());
                const float           dz = attacker.actor->position.z - location.location.z;
                const float           dy = attacker.actor->position.y - location.location.y;
                const float           dx = attacker.actor->position.x - location.location.x;
                const float           radius = attacker.actor->GetBoundRadius() * kReachedRadiusMult;
                if (dx * dx + dy * dy + dz * dz > radius * radius) {
                    const float range = CurrentMaxRange() + fCombatFallbackDistanceMax.GetFloat();
                    if (CombatUtilities::CalculateAnticipatedDistanceSquared(attacker.actor, target.actor, fCombatAnticipateTime.GetFloat()) > range * range ||
                        CombatUtilities::IsActorMovingToward(attacker.actor, target.actor->position) ||
                        !CombatUtilities::CheckMovementAngle(attacker.actor->position, location.location, target.actor->position, fCombatFallbackMaxAngle.GetFloat() * kDegreesToRadians)) {
                        path = nullptr;
                        waitTimer.Start(fCombatFallbackWaitTimeMin.GetFloat());
                    }
                }
            }
            checkPathTimer.Start(kCheckInterval);
        }
    } else if (waitTimer.IsElapsed()) {
        g_currentThread_tls_0x6a0->Ascend();
    }
}
