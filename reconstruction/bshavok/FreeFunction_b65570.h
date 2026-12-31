// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community, CrashLogger PDB and sibling declarations through hkpRagdollConstraintData_b658d0.h, plus FNV and Fallout 3 sibling similarities reported after drafting, neither file opened).
// Code origin: original reconstruction from the pinned image listing.
// hkpRagdollConstraintData, Functionaa46d0: declared and labelled in the shared headers
// SetConeRange, a_constraint, a_low, a_high, rotation, axes, a_rotation, a_offset: GUESS(low)
// Cross3, DotSum3, a_x, a_y, a_product, xy, xyz, forward, reverse, g_negativeHalf_19ba520: GUESS(low)
// RotateVector, w, dot, projected, scaled, perpendicular, half: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/internal/collide/gjk/gskmanifold/hkpgskmanifoldutil_gs_ehsc_nogs_noehsc_variant.cpp:360 resembles Cross3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/internal/collide/gjk/gskmanifold/hkpgskmanifoldutil_gs_ehsc_nogs_noehsc_variant.cpp:279 resembles Cross3 (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "bshavok/hkpRagdollConstraintData_b658d0.h"
#include "unmapped/support/FreeFunction_aa46d0.h"

extern const __m128 g_negativeHalf_19ba520;

// Compute the three signed minors in parallel.
inline __m128 Cross3(const __m128& a_x, const __m128& a_y)
{
    const __m128 forward = _mm_mul_ps(_mm_shuffle_ps(a_x, a_x, 0xC9), _mm_shuffle_ps(a_y, a_y, 0xD2));  // cyclic pairs yz, zx, xy
    const __m128 reverse = _mm_mul_ps(_mm_shuffle_ps(a_x, a_x, 0xD2), _mm_shuffle_ps(a_y, a_y, 0xC9));  // cyclic pairs zy, xz, yx
    return _mm_sub_ps(forward, reverse);  // subtract each reversed pair
}

// Sum the first three components and broadcast the dot product.
inline __m128 DotSum3(const __m128& a_product)
{
    const __m128 xy = _mm_add_ss(_mm_shuffle_ps(a_product, a_product, 0x55), a_product);  // add the first two products
    const __m128 xyz = _mm_add_ss(_mm_shuffle_ps(a_product, a_product, 0xAA), xy);  // add the third product
    return _mm_shuffle_ps(xyz, xyz, 0);  // share the scalar among all lanes
}

// Rotate the offset by the unit quaternion.
inline __m128 RotateVector(const __m128& a_rotation, const __m128& a_offset)
{
    const __m128 w = _mm_shuffle_ps(a_rotation, a_rotation, 0xFF);  // broadcast the real part
    const __m128 dot = DotSum3(_mm_mul_ps(a_offset, a_rotation));  // products of corresponding components
    const __m128 projected = _mm_mul_ps(a_rotation, dot);  // project along the rotation axis
    const __m128 scaled = _mm_mul_ps(a_offset, _mm_add_ps(_mm_mul_ps(w, w), g_negativeHalf_19ba520));  // scale by half the cosine
    const __m128 perpendicular = _mm_mul_ps(Cross3(a_rotation, a_offset), w);  // scale the perpendicular term
    const __m128 half = _mm_add_ps(perpendicular, _mm_add_ps(scaled, projected));  // combine all three terms
    return _mm_add_ps(half, half);  // restore the full length
}

void SetConeRange(hkpRagdollConstraintData& a_constraint, float a_low, float a_high);
