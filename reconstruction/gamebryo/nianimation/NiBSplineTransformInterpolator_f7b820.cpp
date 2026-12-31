// Source exposure: mixed (pinned image listing; CrashLogger PDB names and community declarations through the merged headers).
// Code origin: reconstruction from the pinned image listing, adapted from the merged NiBSplineCompTransformInterpolator::Update1 in unmapped/support/NiBSplineCompTransformInterpolator_f79dc0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf7b820 NiBSplineTransformInterpolator::Update
// ReciprocalLengthNearOne, FastNormalize, a_squared, a_rotation, squared, factor, normalised, values, rotation: GUESS(low)
// Adapted bodies: NiBSplineTransformInterpolator::Update, ReciprocalLengthNearOne and FastNormalize, from this repository's unmapped/support/NiBSplineCompTransformInterpolator_f79dc0.cpp.
#include "NiBSplineTransformInterpolator_f7b820.h"

// Estimates one over the length of a rotation whose squared length is close to one.
static inline float ReciprocalLengthNearOne(float a_squared)
{
    return (a_squared - 0.959066f) * NiBSplineCompTransformInterpolatorSlope + NiBSplineCompTransformInterpolatorIntercept;
}

// Scales a rotation to unit length, refining the estimate up to twice for shorter ones.
static inline void FastNormalize(NiQuaternion& a_rotation)
{
    const float squared = a_rotation.x * a_rotation.x + a_rotation.y * a_rotation.y +
        a_rotation.z * a_rotation.z + a_rotation.w * a_rotation.w;
    float factor = ReciprocalLengthNearOne(squared);
    if (squared <= 0.915212f) {
        factor *= ReciprocalLengthNearOne(factor * factor * squared);
        if (squared <= 0.6521197f) {
            factor *= ReciprocalLengthNearOne(factor * factor * squared);
        }
    }
    a_rotation.x *= factor;
    a_rotation.y *= factor;
    a_rotation.z *= factor;
    a_rotation.w *= factor;
}

// Writes the transform at a_time to a_result, sampling the splines only when the time changed.
bool NiBSplineTransformInterpolator::Update(float a_time, NiObjectNET*, NiQuatTransform& a_result)
{
    if (a_time == lastTime) {
        a_result = value;
        if (!value.IsValid()) {
            return false;
        }
        return true;
    }

    const float normalised = (a_time - startTime) / (endTime - startTime);
    float values[4];
    if (translationHandle != kInvalidHandle) {
        splineData->Evaluate(normalised, values, 3, splineBasis, translationHandle);
        value.translate.x = values[0];
        value.translate.y = values[1];
        value.translate.z = values[2];
    }
    if (rotationHandle != kInvalidHandle) {
        splineData->Evaluate(normalised, values, 4, splineBasis, rotationHandle);
        NiQuaternion rotation(values[0], values[1], values[2], values[3]);
        FastNormalize(rotation);
        value.rotate = rotation;
    }
    if (scaleHandle != kInvalidHandle) {
        splineData->Evaluate(normalised, values, 1, splineBasis, scaleHandle);
        value.scale = values[0];
    }

    a_result = value;
    if (!value.IsValid()) {
        return false;
    }
    lastTime = a_time;
    return true;
}
