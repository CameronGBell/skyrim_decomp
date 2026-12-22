// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10660b0 Function10660b0
// Adapted bodies: none.
#include "FreeFunction_10660b0.h"

// Apply the remaining portion of a step and decay the rate.
float Function10660b0(Ramp10660b0* ramp, float base, float step)
{
    float result = base;
    if (ramp->remaining > 0.0f) {
        const float duration = ramp->remaining < step ? ramp->remaining : step;
        result = duration * ramp->rate + base;
        ramp->remaining -= step;
        ramp->rate -= 0.05f;
    } else {
        ramp->rate = 0.0f;
    }
    return result;
}
