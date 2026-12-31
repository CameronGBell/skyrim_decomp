// Source exposure: mixed (the pinned image listing and its run-time type information and class descriptions; through hkpTriSampledHeightFieldCollection_b4a520.h, community declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4a220 GetCellRange_b4a220
// Adapted bodies: none.
#include "FreeFunction_b4a220.h"

// Adds to the four lanes of a vector.
inline void AddTo(hkVector4& a_vector, __m128 a_amount)
{
    a_vector.quad = _mm_add_ps(a_vector.quad, a_amount);  // all lanes at once
}

// Takes away from the four lanes of a vector.
inline void SubFrom(hkVector4& a_vector, __m128 a_amount)
{
    a_vector.quad = _mm_sub_ps(a_vector.quad, a_amount);  // all lanes at once
}

// All bits set in the first three lanes in which the first vector is the smaller one.
inline __m128 LessMask(const hkVector4& a_left, const hkVector4& a_right, const __m128& a_lanes)
{
    return _mm_and_ps(_mm_cmplt_ps(a_left.quad, a_right.quad), a_lanes);  // compare, then keep the wanted lanes
}

// Takes each lane from the first value where the mask is set and from the second one elsewhere.
inline void Select(hkVector4& a_out, const __m128& a_mask, __m128 a_true, __m128 a_false)
{
    a_out.quad = _mm_or_ps(_mm_and_ps(a_mask, a_true), _mm_andnot_ps(a_mask, a_false));  // picks by the mask
}

// The grid cell, along both ground axes, of a position that was moved into the field.
inline void ToCell(const hkVector4& a_position, const hkpSampledHeightFieldShape& a_field, const hkVector4& a_maxCell, const hkVector4& a_zero,
    std::int32_t& a_x, std::int32_t& a_z)
{
    __m128 cell = _mm_mul_ps(_mm_add_ps(a_field.floatToIntOffsetFloorCorrected.quad, a_position.quad), a_field.floatToIntScale.quad);  // position in cells
    cell = _mm_max_ps(_mm_min_ps(cell, a_maxCell.quad), a_zero.quad);                // kept on the grid
    const __m128i bits = _mm_castps_si128(_mm_add_ps(cell, _mm_set1_ps(65536.0f)));  // the whole part is now in bits 7 to 22

    std::int32_t lanes[2];
    lanes[0] = _mm_cvtsi128_si32(bits);                     // the first lane
    lanes[1] = _mm_cvtsi128_si32(_mm_srli_si128(bits, 8));  // the third lane
    a_x = static_cast<std::uint16_t>(static_cast<std::uint32_t>(lanes[0]) >> 7);
    a_z = static_cast<std::uint16_t>(static_cast<std::uint32_t>(lanes[1]) >> 7);
}

// Widens the box by the radius of the collection, cuts it to the field and gives the cells it covers; false when nothing is left.
hkBool GetCellRange_b4a220(hkAabb& a_aabb, const hkpTriSampledHeightFieldCollection& a_collection, std::int32_t& a_minX, std::int32_t& a_maxX,
    std::int32_t& a_minZ, std::int32_t& a_maxZ)
{
    const hkpSampledHeightFieldShape* const field = a_collection.Functionb4a980();

    const __m128 radius = _mm_set1_ps(a_collection.radius);  // the radius in all lanes
    AddTo(a_aabb.max, radius);
    SubFrom(a_aabb.min, radius);

    hkAabb bounds;
    field->GetAabbImpl(g_identityTransform, 0.0f, bounds);
    const __m128 lanes = g_vectorMaskXyz325b860;
    Select(a_aabb.min, LessMask(a_aabb.min, bounds.min, lanes), bounds.min.quad, a_aabb.min.quad);
    Select(a_aabb.max, LessMask(bounds.max, a_aabb.max, lanes), bounds.max.quad, a_aabb.max.quad);
    if (_mm_movemask_ps(_mm_cmple_ps(a_aabb.max.quad, a_aabb.min.quad)) & 7) {  // empty on one of three axes
        return false;
    }

    hkVector4 zero;
    zero.quad = _mm_setzero_ps();  // the first cell
    const hkVector4 maxCell(static_cast<float>(field->xRes - 2), 0.0f, static_cast<float>(field->zRes - 2), 0.0f);
    ToCell(a_aabb.min, *field, maxCell, zero, a_minX, a_minZ);
    ToCell(a_aabb.max, *field, maxCell, zero, a_maxX, a_maxZ);
    return true;
}
