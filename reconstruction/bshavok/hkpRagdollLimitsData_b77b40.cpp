// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb77b40 hkpRagdollLimitsData::IsValid
// CI hash: 0xb77b40 ?IsValid@hkpRagdollLimitsData@@UEBA?AUhkBool@@XZ
// Adapted bodies: none
#include "hkpRagdollLimitsData_b77b40.h"

// Both rotations have to be proper ones, and every range of angles has to be in order.
hkBool hkpRagdollLimitsData::IsValid() const
{
    hkBool isValid = true;
    isValid = isValid && rotationA.IsOk(0.001f);
    isValid = isValid && rotationB.IsOk(0.001f);
    isValid = isValid && coneMinAngle == -100.0f;
    isValid = isValid && coneMaxAngle >= 0.0f;
    isValid = isValid && coneMaxAngle < 3.14159265f;
    isValid = isValid && planesMinAngle <= planesMaxAngle;
    isValid = isValid && twistMinAngle <= twistMaxAngle;
    return isValid;
}
