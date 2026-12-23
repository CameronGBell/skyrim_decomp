// Source exposure: binary-analysis (the pinned image listing.).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xad6ba0 Ownerad6ba0::Average
// Adapted bodies: none.
// CI hash: 0xad6ba0 ?Average@Ownerad6ba0@@QEAAXPEBUVec4ad6ba0@@HPEAU2@@Z
#include "Ownerad6ba0_ad6ba0.h"

// guess: writes the component-wise mean of a_count vectors to a_out; the owner itself is not read.
// The vector add and multiply intrinsics work on whole vectors.
void Ownerad6ba0::Average(const Vec4ad6ba0* a_in, std::int32_t a_count, Vec4ad6ba0* a_out)
{
    a_out->value = a_in[0].value;
    for (std::int64_t i = 1; i < a_count; ++i) {
        a_out->value = _mm_add_ps(a_out->value, a_in[i].value);  // each input vector is added lane by lane
    }
    float inverse = 1.0f / static_cast<float>(a_count);
    // the sum of the vectors is scaled by one over their count, the average
    a_out->value = _mm_mul_ps(_mm_set1_ps(inverse), a_out->value);
}