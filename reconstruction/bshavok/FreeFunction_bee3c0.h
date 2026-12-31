// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeFunction_bee3c0, MultiplyPoses, MultiplyPosesInverse, a_first, a_second, a_indices, a_count, a_result: GUESS(low)
// g_signBits18ea790, g_signBits1864da0, g_xyzMask: GUESS(low); the names that merged headers give these constants
// hkLifoAllocator: from hkLifoAllocator_bf6460.h; hkQsTransform, hkVector4: from hkReferencedObject_af3a50.h; PackedVector, g_ones19ba680, g_negHalf19ba520: from PackedVector_b4fba0.h; labelled there
#pragma once

#include <cstdint>

#include "PackedVector_b4fba0.h"
#include "hkLifoAllocator_bf6460.h"

extern const __m128 g_signBits1864da0;  // data at 0x1864da0: only the sign bit of each lane
extern const __m128 g_signBits18ea790;  // data at 0x18ea790: the sign bits of the first three lanes
extern const __m128 g_xyzMask;          // data at 0x18ea7a0: all bits of the first three lanes

// Joins the poses of two arrays: each result is the first one with the second one inside it.
// guess: a_indices, when given, says which poses take part.
void MultiplyPoses(const hkQsTransform* a_first, const hkQsTransform* a_second, const std::int16_t* a_indices, std::int32_t a_count,
    hkQsTransform* a_result);  // callee at 0xbee5a0

// The same with the inverse of every pose of the second array.
void MultiplyPosesInverse(const hkQsTransform* a_first, const hkQsTransform* a_second, const std::int16_t* a_indices, std::int32_t a_count,
    hkQsTransform* a_result);  // compared: 0xbee3c0
