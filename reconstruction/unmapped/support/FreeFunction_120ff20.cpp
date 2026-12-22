// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: under the default recipe the float absolute value is widened to double.
// 0x120ff20 Function_120ff20
// CI hash: 0x120ff20 ?Function_120ff20@@YAXMMAEAM0@Z
// Adapted bodies: none
#include "FreeFunction_120ff20.h"

#include <cfloat>
#include <cmath>
// The share of the change that adds to the covered amount.
constexpr float kHalf = 0.5f;

// Gives the steady rate that cancels the value and the amount covered meanwhile, or no limit without time.
void Function_120ff20(float a_value, float a_duration, float& a_outRate, float& a_outAmount)
{
    const float change = -a_value;
    if (a_duration > 0.0f) {
        const float rate = std::fabs(change) / a_duration;
        a_outRate = rate;
        a_outAmount = (change * kHalf + a_value) * rate;
    } else {
        a_outRate = FLT_MAX;
        a_outAmount = FLT_MAX;
    }
}
