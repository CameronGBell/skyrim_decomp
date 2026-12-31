// Source exposure: binary-analysis (the pinned image listing, its run-time type information and its reflection data).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb277c0 hkbDampingModifier::Damp
// Adapted bodies: none.
#include "hkbDampingModifier_b277c0.h"

// Moves the damped values towards the raw ones, as a controller with a proportional, an integral and a derivative part.
void hkbDampingModifier::Damp()
{
    if (enableScalarDamping) {
        const float error = rawValue - dampedValue;
        errorSum += error;
        dampedValue += kP * error + kI * errorSum + kD * (error - previousError);
        previousError = error;
    }
    if (enableVectorDamping) {
        const __m128 error = _mm_sub_ps(rawVector, dampedVector);  // what is still missing
        Add(vecErrorSum, error);
        const __m128 change = _mm_sub_ps(error, vecPreviousError);  // since the last step
        __m128       sumPart;
        SetScaled(sumPart, kI, vecErrorSum);
        const __m128 changePart = _mm_mul_ps(change, _mm_set1_ps(kD));  // the derivative part, scaled
        AddScaled(dampedVector, kP, error);
        dampedVector = _mm_add_ps(sumPart, dampedVector);  // the integral part, already scaled
        Add(dampedVector, changePart);
        vecPreviousError = error;
    }
}
