// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through hkBool.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa42b0 hkTransform::IsApproximatelyEqual
// CI hash: 0xaa42b0 ?IsApproximatelyEqual@hkTransform@@QEBA?AUhkBool@@AEBU1@M@Z
// Adapted bodies: none
#include "hkTransform_aa42b0.h"

// Whether rotation and translation agree within the tolerance.
hkBool hkTransform::IsApproximatelyEqual(const hkTransform& a_other, float a_tolerance) const
{
    return rotation.IsApproximatelyEqual(a_other.rotation, a_tolerance) && IsNear3(translation, a_other.translation, a_tolerance);
}
