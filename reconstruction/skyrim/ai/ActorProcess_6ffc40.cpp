// Source exposure: mixed (community declarations; the Fallout: New Vegas sibling; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6ffc40 ActorProcess::AimAtTarget
// CI hash: 0x6ffc40 ?AimAtTarget@ActorProcess@@QEAA_NPEAVActor@@PEAVTESObjectREFR@@_NM@Z
// Adapted bodies: ActorProcess::AimAtTarget follows HighProcess_AimAtTarget of the Fallout: New Vegas decompilation
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/highprocess.cpp:11987
// Sibling-derived names and the resemblances of the inline helpers are listed in the header
// kDegreesToRadians, weapon, ammo, projectile, releasePoint, targetPoint, speed, onTarget: GUESS(low)
#include "ActorProcess_6ffc40.h"

// Turns the actor towards its target, leading it when a projectile is to be shot or thrown.
// A ranged weapon is on target within the tolerance, anything else within its strike angle.
bool ActorProcess::AimAtTarget(Actor* a_actor, TESObjectREFR* a_target, bool a_highArc, float a_tolerance)
{
    constexpr float kDegreesToRadians = 0.017453292f;

    bool onTarget = false;
    if (high && a_target) {
        const TESObjectWEAP* const weapon = a_actor->GetWeapon(false);
        const TESAmmo* const       ammo = a_actor->GetCurrentAmmo();
        const BGSProjectile* const projectile = ammo ? ammo->data.projectile : nullptr;

        NiPoint3 releasePoint = a_actor->GetPosition();
        if (weapon) {
            weapon->CalculateReleasePoint(releasePoint, a_actor);
        }

        NiPoint3 targetPoint;
        if (projectile) {
            const float speed = (a_highArc ? g_highArcSpeedScaleSetting.value : 1.0f) * projectile->data.speed;
            targetPoint = ComputeTrajectory(releasePoint, a_target, speed, projectile->GetGravity(), kAimLocation, a_highArc);
        } else {
            targetPoint = CombatUtilities::GetTargetFiringLocation(a_target, kAimLocation);
        }

        a_actor->SetLookingAt(targetPoint, g_aimAngleToleranceSetting.value * kDegreesToRadians, 1.0f, 1.0f);
        middleHigh->aimedThisUpdate = true;

        if (weapon && !weapon->IsMeleeWeapon()) {
            onTarget = a_actor->IsPointWithinAimTolerance(releasePoint, targetPoint, a_tolerance, a_tolerance);
        } else {
            onTarget = CombatUtilities::IsTargetWithinStrikeAngle(a_actor, a_target, a_actor->GetPosition(), a_target->GetPosition(), nullptr, 1.0f, nullptr, false);
        }
    }
    return onTarget;
}
