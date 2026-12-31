// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x813b70 Function813b70
// result: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_813b70.h"

// Tests a level against the bounds. An empty level without the flag never passes. In the first mode the flag always
// passes, a level above the upper bound passes with either of the other two flags, and any other level has to be
// below the lower bound. In the second mode the level has to reach the upper bound.
bool Function813b70(const Limits813b70& a_limits, const Level813b70& a_level)
{
    bool result = false;
    if (a_level.level || a_level.always) {
        switch (a_limits.mode) {
        case kOutsideBounds:
            if (a_level.always) {
                result = true;
            } else if (a_level.level > a_limits.upper) {
                result = a_level.unk01 || a_level.unk02;
            } else {
                result = a_limits.lower > a_level.level;
            }
            break;
        case kAtLeastUpper:
            result = a_level.level >= a_limits.upper;
            break;
        }
    }
    return result;
}
