// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf79dc0 NiBSplineCompTransformInterpolator::Update1
// Adapted bodies: none.
#include "NiBSplineCompTransformInterpolator_f79dc0.h"

// Estimate the reciprocal length near a unit rotation.
static inline float NiBSplineCompTransformInterpolatorCorrection(float lengthSquared)
{
    return (lengthSquared - 0.959066f) * NiBSplineCompTransformInterpolatorSlope +
        NiBSplineCompTransformInterpolatorIntercept;
}

// Refine the scale factor for shorter rotations before applying it to all four components.
static inline void NiBSplineCompTransformInterpolatorNormalize(NiBSplineCompTransformInterpolatorRotation& rotation)
{
    const float squared = rotation.x * rotation.x + rotation.y * rotation.y +
        rotation.z * rotation.z + rotation.w * rotation.w;
    float factor = NiBSplineCompTransformInterpolatorCorrection(squared);
    if (squared <= 0.915212f) {
        factor *= NiBSplineCompTransformInterpolatorCorrection(factor * factor * squared);
        if (squared <= 0.6521197f) {
            factor *= NiBSplineCompTransformInterpolatorCorrection(factor * factor * squared);
        }
    }
    rotation.x *= factor;
    rotation.y *= factor;
    rotation.z *= factor;
    rotation.w *= factor;
}

// Reuse a cached transform or sample the available channels and normalize the rotation.
bool NiBSplineCompTransformInterpolator::Update1(float time, void*, NiBSplineCompTransformInterpolatorValue& result)
{
    if (time == lastTime) {
        result = cached;
        if (!cached.valid()) {
            return false;
        }
        return true;
    }

    const float fraction = (time - startTime) / (endTime - startTime);
    if (positionHandle != 0xFFFF) {
        float values[4];
        NiBSplineCompTransformInterpolatorSample(data, fraction, values, 3, basis,
            positionHandle, positionOffset, positionRange);
        cached.position.x = values[0];
        cached.position.y = values[1];
        cached.position.z = values[2];
    }
    if (rotationHandle != 0xFFFF) {
        NiBSplineCompTransformInterpolatorRotation values;
        NiBSplineCompTransformInterpolatorSample(data, fraction, &values, 4, basis,
            rotationHandle, rotationOffset, rotationRange);
        cached.rotation = values;
        NiBSplineCompTransformInterpolatorNormalize(cached.rotation);
    }
    if (scaleHandle != 0xFFFF) {
        float values[4];
        NiBSplineCompTransformInterpolatorSample(data, fraction, values, 1, basis,
            scaleHandle, scaleOffset, scaleRange);
        cached.scale = values[0];
    }

    result = cached;
    if (!cached.valid()) {
        return false;
    }
    lastTime = time;
    return true;
}
