// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x421dc0 ActorValueOwner::Function421dc0
// Adapted bodies: none
#include "ActorValueOwner_421dc0.h"

#include <cmath>

// Scales a value by a curve of a3, with separate constants for the player.
float ActorValueOwner::Function421dc0(const ActorValueOwner* a_owner, float a2, int a3)
{
    float t = (float)(a3 > 0 ? a3 : 0);
    if (a_owner && a_owner->GetIsPlayerOwner()) {
        return (1.0f - powf(g_playerCurveBase * t, g_playerCurveExponent)) * (g_playerCurveScale * a2);
    }
    return (1.0f - powf(g_npcCurveBase * t, g_npcCurveExponent)) * (g_npcCurveScale * a2);
}
