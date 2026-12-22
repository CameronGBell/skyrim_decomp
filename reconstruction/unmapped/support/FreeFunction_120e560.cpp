// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x120e560 Function120e560
// CI hash: 0x120e560 ?Function120e560@@YAMAEBUNiPoint3@@0@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the angle range tests match only under the fast floating-point recipe.
// Adapted bodies: none
#include "FreeFunction_120e560.h"

namespace
{
    constexpr float kPi = 3.1415927f;
    constexpr float kTwoPi = 6.2831855f;
}

// The difference in elevation between two directions, from -pi to pi.
float Function120e560(const NiPoint3& a_from, const NiPoint3& a_to)
{
    float difference = GetElevation(a_to) - GetElevation(a_from);
    if (difference < -kPi) {
        difference += kTwoPi;
    }
    if (difference > kPi) {
        difference += -kTwoPi;
    }
    return difference;
}
