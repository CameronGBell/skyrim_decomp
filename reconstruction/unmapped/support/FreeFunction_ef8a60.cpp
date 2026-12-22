// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xef8a60 Functionef8a60
// Adapted bodies: none.
#include "FreeFunction_ef8a60.h"

// Build a rotation from the half angle and the supplied axis.
Rotationef8a60* Functionef8a60(Rotationef8a60* result, float angle, const Axisef8a60* axis)
{
// Supply the half angle with the remaining lanes cleared.
    const __m128 factors = Factorsef8a60(_mm_set_ss(angle * 0.5f));
// Extract the scalar component from the second lane.
    result->w = _mm_cvtss_f32(_mm_shuffle_ps(factors, factors, 1));
// The first lane scales all three axis components.
    const float scale = _mm_cvtss_f32(factors);
    result->x = scale * axis->x;
    result->y = scale * axis->y;
    result->z = scale * axis->z;
    return result;
}
