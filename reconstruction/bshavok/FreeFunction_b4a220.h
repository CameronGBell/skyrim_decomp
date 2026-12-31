// Source exposure: mixed (the pinned image listing and its run-time type information and class descriptions; through hkpTriSampledHeightFieldCollection_b4a520.h, community declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpTriSampledHeightFieldCollection, hkpSampledHeightFieldShape, hkAabb, hkTransform, GetAabbImpl: from the included header, labelled there
// GetCellRange_b4a220, a_aabb, a_collection, a_minX, a_maxX, a_minZ, a_maxZ, AddTo, SubFrom, LessMask, Select, ToCell, a_vector, a_amount, a_left, a_right, a_lanes, a_out, a_mask, a_true, a_false, a_position, a_field, a_maxCell, a_zero, a_x, a_z, g_identityTransform, g_vectorMaskXyz325b860: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkBool.h"
#include "bshavok/hkpTriSampledHeightFieldCollection_b4a520.h"

extern const hkTransform g_identityTransform;  // data at 0x325a850
extern const __m128      g_vectorMaskXyz325b860;  // data at 0x325b860

// Widens the box by the radius of the collection, cuts it to the field and gives the cells it covers; false when nothing is left.
hkBool GetCellRange_b4a220(hkAabb& a_aabb, const hkpTriSampledHeightFieldCollection& a_collection, std::int32_t& a_minX, std::int32_t& a_maxX,
    std::int32_t& a_minZ, std::int32_t& a_maxZ);  // compared: 0xb4a220
