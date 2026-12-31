// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf2340 ApplyLockedTranslations
// CI hash: 0xbf2340 ?ApplyLockedTranslations@@YAXAEBUhkaSkeleton@@PEBUhkQsTransform@@PEAU2@@Z
// Adapted bodies: RotateAndMove, from PackedVector::Rotate of bshavok/PackedVector_b4fba0.h (CC0-1.0)
#include "hkaSkeleton_bf2340.h"

// Carries a point from the space of a bone into the space around it: turns it by the unit quaternion, then adds the
// translation. PackedVector::Rotate has the same steps, but takes its parameters by reference and has the two factors of
// the dot product the other way round.
static inline __m128 RotateAndMove(__m128 a_rotation, __m128 a_vector, __m128 a_translation)
{
    const __m128 side = PackedVector::Cross(a_rotation, a_vector);
    const __m128 w = _mm_shuffle_ps(a_rotation, a_rotation, 0xFF);  // the real part in every lane
    const __m128 straight = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), g_negHalf19ba520), a_vector);  // half of w * w + w * w - 1 times the vector
    const __m128 along = _mm_mul_ps(PackedVector::SumOfThree(_mm_mul_ps(a_vector, a_rotation)), a_rotation);  // the part along the axis
    const __m128 half = _mm_add_ps(_mm_mul_ps(side, w), _mm_add_ps(straight, along));  // half of the turned vector
    return _mm_add_ps(_mm_add_ps(half, half), a_translation);  // twice the half, moved
}

// Parents come before their children, so the pose of the parent is already final.
void ApplyLockedTranslations(const hkaSkeleton& a_skeleton, const hkQsTransform* a_reference, hkQsTransform* a_pose)
{
    const std::int64_t   count = a_skeleton.bones._size;
    const hkQsTransform* reference = a_reference;
    hkQsTransform*       out = a_pose;
    for (std::int64_t i = 0; i < count; ++i, ++reference, ++out) {
        const std::int16_t parent = a_skeleton.parentIndices._data[i];
        if (a_skeleton.bones._data[i].lockTranslation) {
            if (parent != -1) {
                const hkQsTransform& parentPose = a_pose[parent];
                out->translation.quad = RotateAndMove(parentPose.rotation.quad, reference->translation.quad, parentPose.translation.quad);
            } else {
                out->translation.quad = reference->translation.quad;
            }
        }
    }
}
