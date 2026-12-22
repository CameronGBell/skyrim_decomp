// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x338fc0 ConditionFunctions::IsTurning
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the absolute value of the single-precision rotation speed matches only under the fast floating-point recipe.
// Adapted bodies: none
#include "ConditionFunctions_338fc0.h"

#include <cmath>

// The rotation speed, one degree a second in radians, an actor must exceed to count as turning (a guess at the unit).
constexpr float kTurnThreshold = 0.0174532924f;
// The results for a turn one way and the other.
constexpr double kTurningLeft = 1.0;
constexpr double kTurningRight = 2.0;

// Sets the result to 0 when the calling reference is not an actor or turns no faster than the threshold, otherwise
// to 2 for a positive rotation speed and 1 for a negative one.
bool ConditionFunctions::IsTurning(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj && a_thisObj->AsActor()) {
        const float speed = static_cast<Actor*>(a_thisObj)->DoGetRotationSpeed();
        if (std::abs(speed) > kTurnThreshold) {
            if (speed > 0.0f) {
                a_result = kTurningRight;
            } else {
                a_result = kTurningLeft;
            }
        }
    }
    return true;
}
