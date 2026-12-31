// Source exposure: mixed (the pinned image listing; the image's run-time type information; through CombatPath.h and Setting.h, community declarations, CrashLogger PDB names and layouts, sibling decompilation code and GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x884330 CombatBehaviorFallbackToRanged::Enter
// CI hash: 0x884330 ?Enter@CombatBehaviorFallbackToRanged@@QEAAXXZ
// 0x884660 CombatBehaviorFallbackToRanged::Update
// CI hash: 0x884660 ?Update@CombatBehaviorFallbackToRanged@@QEAAXXZ
// Adapted bodies: none
// kMaxHeadingAngle, kCheckInterval, kFirstCheckDelay, kReachedRadiusMult, kDegreesToRadians, attacker, target, direction, length, step, location, speed, dx, dy, dz, radius: GUESS(low)
#include "CombatBehaviorFallbackToRanged_884330.h"

// How far the attacker may be turned away from the target when it starts, in radians: 60 degrees.
constexpr float kMaxHeadingAngle = 1.0471976f;
// Seconds until the path is checked for the first time, and between two checks after that.
constexpr float kFirstCheckDelay = 0.5f;
constexpr float kCheckInterval = 0.1f;
// The path has arrived within this many radii of the attacker.
constexpr float kReachedRadiusMult = 1.5f;
constexpr float kDegreesToRadians = 0.017453292f;

// Starts a straight path away from the target when the target does not come closer, the attacker faces it, and the way is free.
void CombatBehaviorFallbackToRanged::Enter()
{
    const CombatActorLock attacker(CurrentController()->GetAttacker());
    const CombatActorLock target(CurrentController()->GetTarget());
    if (!CombatUtilities::IsActorMovingToward(target.actor, attacker.actor->position) && attacker.actor->IsWithinHeadingAngle(target.actor->position, kMaxHeadingAngle)) {
        NiPoint3    direction = attacker.actor->position - target.actor->position;
        const float length = direction.Unitize();
        const float step = fCombatRangedDistance.GetFloat() - length;
        if (step > 0.0f) {
            const NiPoint3 location = attacker.actor->position + direction * step;
            const float    speed = CombatPath::CalculateSpeed(attacker.actor, 1, 1);
            if (CurrentController()->CheckStraightPath(location, speed, g_float17e2820)) {
                path = CombatPathUtilities::CreateStraightPath(attacker.actor, location, -1.0f, 1);
                path->Start();
                checkPathTimer.Start(kFirstCheckDelay);
            }
        }
    }
    if (!path) {
        FailCurrentBehavior();
    }
}

// Follows the path. Now and then, while the attacker is still away from the end of the path, it ends early when the attacker
// moves towards the target or the path leads past the target.
void CombatBehaviorFallbackToRanged::Update()
{
    path->Update();
    if (path->HasFailed()) {
        FailCurrentBehavior();
    } else if (path->IsRunning() && !CheckTargetChanged()) {
        if (checkPathTimer.IsElapsed()) {
            BSPathingLocation location;
            if (path->GetPathDestination(location)) {
                const CombatActorLock attacker(CurrentController()->GetAttacker());
                const float           dz = attacker.actor->position.z - location.location.z;
                const float           dy = attacker.actor->position.y - location.location.y;
                const float           dx = attacker.actor->position.x - location.location.x;
                const float           radius = attacker.actor->GetBoundRadius() * kReachedRadiusMult;
                if (dx * dx + dy * dy + dz * dz > radius * radius) {
                    const CombatActorLock target(CurrentController()->GetTarget());
                    if (CombatUtilities::IsActorMovingToward(attacker.actor, target.actor->position) ||
                        !CombatUtilities::CheckMovementAngle(attacker.actor->position, location.location, target.actor->position, fCombatFallbackMaxAngle.GetFloat() * kDegreesToRadians)) {
                        g_currentThread_tls_0x6a0->Ascend();
                    }
                }
            }
            checkPathTimer.Start(kCheckInterval);
        }
    } else {
        g_currentThread_tls_0x6a0->Ascend();
    }
}
