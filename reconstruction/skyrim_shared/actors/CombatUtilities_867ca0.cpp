// Source exposure: mixed (CrashLogger PDB names; community declarations; FO4 sibling names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kDegreesToRadians, kRadiansToDegrees, kHalfTurn, kFullTurn, targetHeading, aimOffset, yaw, pitch, autoAimTarget, delta, coneAngle, targetActor, withinAngle: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x867ca0 CombatUtilities::IsTargetWithinStrikeAngle
// CI hash: 0x867ca0 ?IsTargetWithinStrikeAngle@CombatUtilities@@SA_NPEBVActor@@PEBVTESObjectREFR@@AEBUNiPoint3@@2PEBVBGSAttackData@@MPEAM_N@Z
// Adapted bodies: none
#include "CombatUtilities_867ca0.h"

#include <cfloat>
#include <cmath>

static constexpr float kDegreesToRadians = 0.017453292f;
static constexpr float kRadiansToDegrees = 57.295776f;
static constexpr float kHalfTurn = 180.0f;
static constexpr float kFullTurn = 360.0f;

// Tells whether the target lies inside the cone an attack covers, and gives the angle between them in degrees.
bool CombatUtilities::IsTargetWithinStrikeAngle(const Actor* a_attacker, const TESObjectREFR* a_targetRef, const NiPoint3& a_attackerLocation,
    const NiPoint3& a_targetLocation, const BGSAttackData* a_attackData, float a_angleMult, float* a_delta, bool a_striking)
{
    bool withinAngle = false;
    const float targetHeading = Functionedbe70(a_targetLocation - a_attackerLocation);
    float aimOffset = 0.0f;

    // The player's own swing follows the auto-aim correction while it has a target.
    if (a_attacker == g_player && !a_attacker->IsOnMount()) {
        float yaw = 0.0f;
        float pitch = 0.0f;
        g_player->ApplyAutoAim(nullptr, g_player->GetProjectileNode(), &yaw, &pitch, nullptr, FLT_MIN, FLT_MIN);
        ReferencePointer autoAimTarget;
        g_player->GetAutoAimTarget(autoAimTarget);
        if (autoAimTarget) {
            aimOffset = yaw;
        }
    }

    // A rotating attack sweeps through its angle, so the strike itself takes no fixed offset.
    if (a_attackData && (!a_striking || !a_attackData->IsRotatingAttack())) {
        aimOffset += a_attackData->data.attackAngle * kDegreesToRadians;
    }

    float delta = std::fabs(a_attacker->GetHeading(false) + aimOffset - targetHeading) * kRadiansToDegrees;
    if (delta > kHalfTurn) {
        delta = std::fabs(delta - kFullTurn);
    }

    float coneAngle = g_strikeConeAngleSetting.data.f;
    if (a_attackData) {
        coneAngle = a_attackData->data.strikeAngle;
    }
    coneAngle *= a_angleMult;

    const Actor* const targetActor = a_targetRef ? a_targetRef->AsActor() : nullptr;
    if (delta <= coneAngle) {
        withinAngle = true;
    } else if (targetActor && targetActor->IsDead(false)) {
        // A body on the ground is easier to hit.
        if (delta <= coneAngle * g_deadTargetConeMultSetting.data.f) {
            withinAngle = true;
        }
    }

    if (a_delta) {
        *a_delta = delta;
    }
    return withinAngle;
}
