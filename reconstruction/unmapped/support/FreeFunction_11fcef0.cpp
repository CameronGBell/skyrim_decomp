// Source exposure: mixed (CrashLogger PDB type headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the vector type comes from the CrashLogger PDB headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11fcef0 Function11fcef0
// CI hash: 0x11fcef0 ?Function11fcef0@@YAMAEBUNiPoint2@@@Z
// Adapted bodies: none.
#include "FreeFunction_11fcef0.h"

// Returns the heading in the range from zero up to one turn.
float Function11fcef0(const NiPoint2& a_direction)
{
    float angle;
    if (a_direction.Y_4 != 0.0f) {
        angle = atanf(a_direction.X_0 / a_direction.Y_4);
        if (a_direction.Y_4 < 0.0f) {
            angle += kPi11fcef0;
        }
    } else {
        if (a_direction.X_0 > 0.0f) {
            return kHalfPi11fcef0;
        }
        angle = kThreeHalfPi11fcef0;
    }
    return NormalizeAngle(angle);
}
