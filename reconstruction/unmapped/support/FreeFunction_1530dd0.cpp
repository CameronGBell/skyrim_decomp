// Source exposure: mixed (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0x1530dd0 BlendTowardTarget
// CI hash: 0x1530dd0 ?BlendTowardTarget@@YAXAEBUBlendTarget@@AEAM11@Z
// Adapted bodies: none
#include "FreeFunction_1530dd0.h"

// Interpolate the three source values toward the target values by the blend amount.
void BlendTowardTarget(const BlendTarget& a_blend, float& a_first, float& a_second, float& a_third)
{
    const BlendSource* source = gBlendSourceRoot->unk210->unk48;
    a_first = (a_blend.target[0] - source->value[0]) * a_blend.amount + source->value[0];
    a_second = (a_blend.target[1] - source->value[1]) * a_blend.amount + source->value[1];
    a_third = (a_blend.target[2] - source->value[2]) * a_blend.amount + source->value[2];
}
