// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11fcce0 Function11fcce0
// CI hash: 0x11fcce0 ?Function11fcce0@@YA_NMMM_N@Z
// Adapted bodies: none.
#include "FreeFunction_11fcce0.h"
#include <cmath>

// Wraps the angle into one turn, then tests it against the arc, which may pass through zero.
bool Function11fcce0(float a_angle, float a_start, float a_end, bool a_increasing)
{
    if (a_angle > kTwoPi) {
        a_angle = fmodf(a_angle, kTwoPi);
    } else if (a_angle < 0.0f) {
        a_angle = fmodf(a_angle, kTwoPi) + kTwoPi;
    }

    if (a_increasing) {
        if (a_start > a_end) {
            return a_angle >= a_start || a_angle <= a_end;
        }
        return a_angle >= a_start && a_angle <= a_end;
    }
    if (a_start < a_end) {
        return a_angle <= a_start || a_angle >= a_end;
    }
    return a_angle >= a_end && a_angle <= a_start;
}
