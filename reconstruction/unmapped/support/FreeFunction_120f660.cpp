// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x120f660 Function120f660
// CI hash: 0x120f660 ?Function120f660@@YAMMPEBURange_120f660@@@Z
// Adapted bodies: none.
#include "FreeFunction_120f660.h"

#include <cmath>

// Maps a_value through a piecewise signed curve defined by a_range's lower and upper thresholds.
float Function120f660(float a_value, const Range_120f660* a_range)
{
    float sign = (a_value < 0.0f) ? -1.0f : 1.0f;
    float absVal = std::fabs(a_value);
    float lo = a_range->lo;
    float hi = a_range->hi;
    float res = 0.0f;
    if (absVal <= lo) {
        if (lo > 0.0f) {
            res = (absVal * sign) / lo;
        }
    } else if (absVal >= hi) {
        if (hi > 0.0f) {
            res = (absVal / hi + 1.0f) * sign;
        }
    } else {
        float span = hi - lo;
        if (span > 0.0f) {
            res = ((absVal - lo) / span + 1.0f) * sign;
        } else {
            res = lo * sign;
        }
    }
    return res;
}
