// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CI hash: 0x420980 ?Function420980@ActorValueOwner@@QEAAMMPEAX_N@Z
// 0x420980 ActorValueOwner::Function420980
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
#include "ActorValueOwner_420980.h"

// The move speed for a carried weight: clamped by the maximum carry weight,
// slowed by encumbrance, scaled by the speed multiplier actor value, and
// boosted while running.
float ActorValueOwner::Function420980(float a_carried, void* /*a_unused*/, bool a_running)
{
    // The intermediate values of the speed computation.
    struct Calculation
    {
        float wMax;
        float cur;
        float slow;
        float speed;
    };
    Calculation calc;
    calc.wMax = fMaxCarryWeight420980;
    calc.cur = calc.wMax < a_carried ? calc.wMax : a_carried;
    calc.slow = (calc.cur + fCarriedWeightOffset420980) / (calc.wMax - fCarriedWeightOffset420980) * fEncumbranceFactor420980;
    calc.speed = (1.0f - calc.slow) * fBaseMoveSpeed420980;
    const float mult = GetActorValue(static_cast<std::int32_t>(ActorValue420980::kSpeedMult)) * 0.01f;
    float out = calc.speed;
    if (mult > 0.0f) {
        out *= mult;
    }
    if (a_running) {
        out *= fRunningSpeedMult420980;
        return out;
    }
    return out;
}
