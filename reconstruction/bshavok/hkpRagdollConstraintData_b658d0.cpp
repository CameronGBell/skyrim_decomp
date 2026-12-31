// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb658d0 hkpRagdollConstraintData::IsValid
// CI hash: 0xb658d0 ?IsValid@hkpRagdollConstraintData@@UEBA?AUhkBool@@XZ
// Adapted bodies: none
#include "hkpRagdollConstraintData_b658d0.h"

// Both frames have to be proper rotations, and every range of angles has to be in order.
hkBool hkpRagdollConstraintData::IsValid() const
{
    if (!unk16A && !unk0B2) {
        return false;
    }
    hkBool isValid = true;
    isValid = isValid && transformA.IsOk(0.001f);
    isValid = isValid && transformB.IsOk(0.001f);
    isValid = isValid && coneMinAngle == -100.0f;
    isValid = isValid && coneMaxAngle >= 0.0f;
    isValid = isValid && coneMaxAngle < 3.14159265f;
    isValid = isValid && planesMinAngle <= planesMaxAngle;
    isValid = isValid && twistMinAngle <= twistMaxAngle;
    return isValid;
}
