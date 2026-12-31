// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x10ca620 bhkQuadOrientationController_10ca620::UpdateTilt
// CI hash: 0x10ca620 ?UpdateTilt@bhkQuadOrientationController_10ca620@@QEAAMPEAUCharacterController10ca620@@HHMM@Z
// Adapted bodies: none.
#include "bhkQuadOrientationController_10ca620.h"

#include <cfloat>
#include <cmath>

namespace
{
    constexpr float kUnsetHeight = FLT_MIN;  // a point whose ground height is not known yet
    constexpr float kDegToRad = 0.01745329238474369f;
}

// Moves the current pitch or roll angle towards the slope of the ground between two points, by the
// given share of the difference. The slope is limited to the largest allowed tilt.
float bhkQuadOrientationController_10ca620::UpdateTilt(CharacterController10ca620* a_controller, std::int32_t a_firstPoint, std::int32_t a_secondPoint, float a_current, float a_rate)
{
    float angle = a_current;
    float tilt = 0.0f;
    float firstHeight = groundHeights[a_firstPoint];
    float secondHeight = groundHeights[a_secondPoint];
    Vector10ca620 groundPoint;

    if (firstHeight == kUnsetHeight) {
        FindGroundPoint(a_controller, a_firstPoint, &groundPoint);
        firstHeight = groundPoint.GetZ();
    }
    if (secondHeight == kUnsetHeight) {
        FindGroundPoint(a_controller, a_secondPoint, &groundPoint);
        secondHeight = groundPoint.GetZ();
    }

    const float rise = secondHeight - firstHeight;
    const float run = a_controller->height - a_controller->radius * 2.0f;
    if (rise != 0.0f && run != 0.0f) {
        tilt = std::atan(rise / run);
        const float maxTilt = g_maxTiltDegrees20d1984 * kDegToRad;
        const float minTilt = -g_maxTiltDegrees20d1984 * kDegToRad;
        if (tilt > maxTilt) {
            tilt = maxTilt;
        } else if (tilt < minTilt) {
            tilt = minTilt;
        }
    }

    const float difference = tilt - angle;
    if (difference != 0.0f) {
        angle += difference * a_rate;
    }
    return angle;
}
