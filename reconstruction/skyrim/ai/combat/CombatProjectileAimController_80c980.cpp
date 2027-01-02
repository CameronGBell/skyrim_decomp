// Source exposure: mixed (the pinned image listing; the image's run-time type information; sibling sources; community declarations; CrashLogger PDB names; merged neighbour units).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing; the random part at the end is drafted from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x80c980 CombatProjectileAimController::UpdateAimSolution
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_3_f5_mbsuntypedpointerhandle-nipoint3copy-nipoint3.cpp:354
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_4_f2.cpp:54
// Adapted bodies: CombatProjectileAimController::UpdateAimSolution, the steps up to the aim from CalculateAimLocation in f4blk_140ff0000_3_f5_mbsuntypedpointerhandle-nipoint3copy-nipoint3.cpp, the search for the meeting point from the function in f4blk_140ff0000_4_f2.cpp
// losLocation, originalLOSLocation: GUESS(low); after aeLOSLocation and aeOriginalLOSLocation of the sibling
// attacker, previousTime, attackLocation, location, gravity, angle, maxIterations, i, delta, time, distance, aim, range, otherLocation, otherAttackLocation, difference, share: GUESS(low)
#include "CombatProjectileAimController_80c980.h"

// Works out where the attacker has to aim so that his shot meets the target. The flight time decides where the target will be and
// that place the flight time, so both are worked out in turns until the time settles. The aim of an unsteady attacker is then moved by chance.
void CombatProjectileAimController::UpdateAimSolution(Actor* a_target)
{
    const CombatActorLock attacker(GetAttacker());
    heading = static_cast<Character*>(attacker.actor)->GetClampedTurnHeadingTowardLookAtTarget(fFireTime, fireLocation);
    GetOffsetAimPosition(fireLocation, heading, AnticipatedFireLocation);

    ACTOR_LOS_LOCATION losLocation = ACTOR_LOS_LOCATION_HEAD;
    if (attacker.actor->combatController && CombatActorLock(attacker.actor->combatController->GetTarget()).actor == a_target) {
        losLocation = attacker.actor->combatController->state->eTargetLOSLocation;
    }
    const ACTOR_LOS_LOCATION originalLOSLocation = losLocation;
    if (fProjectileRadius > g_fCombatAimProjectileGroundMinRadius20a3128.GetFloat() && fBlockedTimeStamp == -FLT_MAX) {
        losLocation = ACTOR_LOS_LOCATION_FEET;
    }

    float previousTime = 0.0f;
    const NiPoint3 attackLocation = CombatUtilities::Function866d90(a_target, losLocation);
    NiPoint3       location = attackLocation;
    TargetLocationOffset = location - a_target->data.location;

    const float gravity = pProjectile ? pProjectile->GetGravity() * g_worldGravity3254bc0 : 0.0f;
    float       angle = 0.0f;
    const std::uint32_t maxIterations = g_iCombatAimMaxIterations20a3080.data.u;
    for (std::uint32_t i = 0; i < maxIterations; ++i) {
        const NiPoint3 delta = location - AnticipatedFireLocation;
        float          time;
        if (gravity > 0.0f) {
            const float distance = LengthXY(delta);
            angle = CombatUtilities::ComputeProjectileArcAngle(distance, delta.z, fProjectileSpeed, gravity, false);
            time = CombatUtilities::ComputeProjectileTime(distance, angle, fProjectileSpeed);
        } else {
            time = std::sqrt(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z) / fProjectileSpeed;
        }
        time += fFireTime;
        if (std::fabs(time - previousTime) < g_fCombatAimDeltaThreshold20a3098.GetFloat()) {
            break;
        }
        CombatUtilities::CalculateAnticipatedLocation(a_target, time, location);
        location += TargetLocationOffset;
        previousTime = time;
    }

    NiPoint3 aim = location;
    if (angle != 0.0f) {
        const float distance = LengthXY(location - AnticipatedFireLocation);
        aim.z = std::tan(angle) * distance + AnticipatedFireLocation.z;
    }
    SetAim(aim);
    TargetLocation = location;

    AimOffset = g_zeroPoint331c458;
    float range = fAimVariance;
    if (range > 0.0f) {
        range *= g_fCombatAimProjectileRandomOffset20a3140.GetFloat();
        AimOffset += NiPoint3(RandomFloat(-range, range), RandomFloat(-range, range), RandomFloat(-range, range));
        if (losLocation && losLocation == originalLOSLocation) {
            ACTOR_LOS_LOCATION otherLocation = ACTOR_LOS_LOCATION_TORSO;
            if (losLocation == ACTOR_LOS_LOCATION_TORSO) {
                otherLocation = RandomFloat(1.0f) <= 0.5f ? ACTOR_LOS_LOCATION_HEAD : ACTOR_LOS_LOCATION_FEET;
            }
            const NiPoint3 otherAttackLocation = CombatUtilities::Function866d90(a_target, otherLocation);
            const NiPoint3 difference = otherAttackLocation - attackLocation;
            const float    share = RandomFloat(fAimVariance);
            AimOffset += NiPoint3(difference.x * share, difference.y * share, difference.z * share);
        }
    }
}
