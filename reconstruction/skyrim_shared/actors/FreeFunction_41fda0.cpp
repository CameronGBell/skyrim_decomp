// Source exposure: mixed (the pinned image listing and the names of its settings; community headers; sibling sources: through the included ActorValueOwner_447180.h, and one function of the New Vegas sibling that was read and not used).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/combatformulas.cpp:1662 (read while drafting; no name, declaration or body was taken from it; the names here follow the settings of the image; CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x41fda0 Function41fda0
// CI hash: 0x41fda0 ?Function41fda0@@YAMPEAVActorValueOwner@@PEBVTESObjectWEAP@@MM_N222@Z
// Adapted bodies: none
#include "FreeFunction_41fda0.h"

#include <cmath>

// One term of the spread: a value scaled by a setting and added to another. The terms of the arms and the head have the full value 1.
static inline float GetSpreadTerm(float a_value, float a_mult, float a_base)
{
    return a_value * a_mult + a_base;
}

// The spread of a shot, from the skill of the shooter with the weapon, the condition of the weapon, the drift of the aim and
// the way the shooter moves. The player gets no head term. Zero without a weapon skill.
float Function41fda0(ActorValueOwner* a_owner, const TESObjectWEAP* a_weapon, float a_condition, float a_drift, bool a_ironSights,
                     bool a_crouch, bool a_walk, bool a_run)
{
    constexpr float kDegreesPerRadian = 57.2957763671875f;

    const ActorValue skill = a_weapon ? a_weapon->GetSkill() : ActorValue::kNone;
    if (skill == ActorValue::kNone) {
        return 0.0f;
    }

    const float condition = GetSpreadTerm(a_condition, fGunSpreadCondMult.data.f, fGunSpreadCondBase.data.f);
    const float skillTerm =
        GetSpreadTerm(a_owner->GetClampedActorValue(skill), fGunSpreadSkillMult.data.f, fGunSpreadSkillBase.data.f);
    const float drift = fabsf(a_drift) * fGunSpreadDriftMult.data.f * kDegreesPerRadian + fGunSpreadDriftBase.data.f;
    const float ironSights = GetSpreadTerm(a_ironSights, fGunSpreadIronSightsMult.data.f, fGunSpreadIronSightsBase.data.f);
    const float crouchFactor = GetSpreadTerm(a_crouch, fGunSpreadCrouchMult.data.f, fGunSpreadCrouchBase.data.f);
    const float walkFactor = GetSpreadTerm(a_walk, fGunSpreadWalkMult.data.f, fGunSpreadWalkBase.data.f);
    const float runFactor = GetSpreadTerm(a_run, fGunSpreadRunMult.data.f, fGunSpreadRunBase.data.f);
    const float arm = GetSpreadTerm(1.0f, fGunSpreadArmMult.data.f, fGunSpreadArmBase.data.f);
    float head = GetSpreadTerm(1.0f, fGunSpreadHeadMult.data.f, fGunSpreadHeadBase.data.f);
    if (static_cast<Actor*>(a_owner) == g_player31df300) {
        head = 0.0f;
    }

    float spread = (skillTerm + condition + head + drift) * ironSights * crouchFactor;
    spread *= a_run ? runFactor : walkFactor;
    float result = 0.0f;
    if (spread >= 0.0f) {
        result = spread < 1.0f ? spread : 1.0f;
    }
    return result + arm;
}
