// Source exposure: binary-analysis (the pinned image listing.).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xad6ba0 (unmapped/support/Ownerad6ba0_ad6ba0): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb0f570 Ownerb0f570::Average
// Adapted bodies: none.
// CI hash: 0xb0f570 ?Average@Ownerb0f570@@QEAAXPEBUVec4b0f570@@HPEAU2@@Z
#include "Ownerb0f570_b0f570.h"

// guess: writes the component-wise mean of a_count vectors to a_out; the owner itself is not read.
// The vector add and multiply intrinsics work on whole vectors.
void Ownerb0f570::Average(const Vec4b0f570* a_in, std::int32_t a_count, Vec4b0f570* a_out)
{
    a_out->value = a_in[0].value;
    for (std::int64_t i = 1; i < a_count; ++i) {
        a_out->value = _mm_add_ps(a_out->value, a_in[i].value);  // each input vector is added lane by lane
    }
    float inverse = 1.0f / static_cast<float>(a_count);
    // the sum of the vectors is scaled by one over their count, the average
    a_out->value = _mm_mul_ps(_mm_set1_ps(inverse), a_out->value);
}