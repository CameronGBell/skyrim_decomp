// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling sources through VelocityExport_10d9270.h and hkpMalleableConstraintData_b79c20.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc22be0 BuildAngularPair
// CI hash: 0xc22be0 ?BuildAngularPair@@YAXAEBUhkVector4@@AEBUJacobianInput@@PEAU1@AEAM@Z
// Adapted bodies: none.
#include "FreeFunction_c22be0.h"

// Rotate opposite directions into the two body frames and compute their shared scale.
void BuildAngularPair(const hkVector4& a_axis, const JacobianInput& a_input, hkVector4* a_pair, float& a_scale)
{
    const auto* first = static_cast<const Accumulator_10d9270*>(a_input.unk30);
    const auto* second = static_cast<const Accumulator_10d9270*>(a_input.unk38);
    const __m128 opposite = _mm_xor_ps(a_axis.quad, g_signBits1864da0.quad);  // negate all four components
    a_pair[0].quad = first->rotation.Rotate(a_axis.quad);
    a_pair[1].quad = second->rotation.Rotate(opposite);

    // Square the components of each direction in parallel.
    const __m128 left = _mm_mul_ps(a_pair[0].quad, a_pair[0].quad);
    const __m128 right = _mm_mul_ps(a_pair[1].quad, a_pair[1].quad);  // second body in its own frame
    const __m128 total = _mm_add_ps(_mm_mul_ps(left, first->weight.quad), _mm_mul_ps(right, second->weight.quad));  // combine both contributions per axis
    // Only the first three components contribute to the scale.
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(total, total, _MM_SHUFFLE(2, 2, 2, 2)),
                                  _mm_add_ss(_mm_shuffle_ps(total, total, _MM_SHUFFLE(1, 1, 1, 1)), total));  // add y to x before z
    float value;
    _mm_store_ss(&value, sum);  // extract the scalar sum
    a_pair[0](3) = 1.0f / (value + FLT_EPSILON);
    a_scale = a_pair[0](3);
}
