// Source exposure: mixed (the pinned image listing; an earlier draft included the Windows SDK's DirectXMath header).
// Code origin: declarations and bodies written from the pinned image listing. The owner of these types is not established.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// SetVectorWFromZ, Length2, Normalize2, Select, squared, squaredY, length, hasLength, isFinite, quotient, lane, lanes, source, result, kLaneX, kLaneY, kLaneZ, kAllLanes, kCompareAllTrue, kCompareAllFalse, CompareGreaterEqual, AllTrue, record: GUESS(low)
// gMaskXY, gMaskZ, gVectorInfinity, gVectorQNaN: GUESS(low)
// The vector helpers write out, as intrinsics, the operations that the listing shows inlined. Their division into
// length, normalize and select follows the public DirectXMath library.
#pragma once

#include "Objfcb910_fcb910.h"

extern const VectorBits gMaskXY;
extern const VectorBits gMaskZ;
extern const VectorBits gVectorInfinity;
extern const VectorBits gVectorQNaN;

// Lane selectors for a shuffle that repeats one lane.
constexpr int kLaneX = _MM_SHUFFLE(0, 0, 0, 0);
constexpr int kLaneY = _MM_SHUFFLE(1, 1, 1, 1);
constexpr int kLaneZ = _MM_SHUFFLE(2, 2, 2, 2);

// The lane mask of a comparison that holds in all four lanes.
constexpr int kAllLanes = 0xF;

// Results that a recorded comparison can hold.
constexpr std::uint32_t kCompareAllTrue = 0x80;
constexpr std::uint32_t kCompareAllFalse = 0x20;

// Returns the length of the xy part in every lane.
inline __m128 __vectorcall Length2(__m128 a_vector)
{
    __m128 squared = _mm_mul_ps(a_vector, a_vector);  // squares all four lanes
    const __m128 squaredY = _mm_shuffle_ps(squared, squared, kLaneY);  // brings y*y to the front
    squared = _mm_add_ss(squared, squaredY);  // x*x + y*y in the first lane
    squared = _mm_shuffle_ps(squared, squared, kLaneX);  // repeats the sum in every lane
    squared = _mm_sqrt_ps(squared);  // square root of every lane
    return squared;
}

// Returns the vector divided by its xy length: zero for no length, not-a-number for an infinite one.
inline __m128 __vectorcall Normalize2(__m128 a_vector)
{
    __m128 squared = _mm_mul_ps(a_vector, a_vector);  // squares all four lanes
    const __m128 squaredY = _mm_shuffle_ps(squared, squared, kLaneY);  // brings y*y to the front
    squared = _mm_add_ss(squared, squaredY);  // x*x + y*y in the first lane
    squared = _mm_shuffle_ps(squared, squared, kLaneX);  // repeats the sum in every lane
    const __m128 length = _mm_sqrt_ps(squared);  // length in every lane

    const __m128 hasLength = _mm_cmpneq_ps(_mm_setzero_ps(), length);  // mask of nonzero lengths
    const __m128 isFinite = _mm_cmpneq_ps(squared, gVectorInfinity.value);  // mask of finite lengths
    const __m128 quotient = _mm_and_ps(_mm_div_ps(a_vector, length), hasLength);  // unit vector, zero without length
    return _mm_or_ps(_mm_andnot_ps(isFinite, gVectorQNaN.value), _mm_and_ps(quotient, isFinite));  // not-a-number where infinite
}

// Compares each lane for greater or equal, and records whether all or none of the lanes hold.
inline __m128 __vectorcall CompareGreaterEqual(std::uint32_t& a_record, __m128 a_left, __m128 a_right)
{
    const __m128 result = _mm_cmpge_ps(a_left, a_right);  // vector unit: four comparisons
    const int lanes = _mm_movemask_ps(result);  // vector unit: one bit for each lane
    std::uint32_t record = 0;
    if (lanes == kAllLanes) {
        record = kCompareAllTrue;
    } else if (!lanes) {
        record = kCompareAllFalse;
    }
    a_record = record;
    return result;
}

// Says whether the recorded comparison held in every lane.
inline bool AllTrue(std::uint32_t a_record)
{
    return (a_record & kCompareAllTrue) == kCompareAllTrue;
}

// Takes each bit from a_set where the mask bit is set and from a_clear elsewhere.
inline __m128 __vectorcall Select(__m128 a_clear, __m128 a_set, __m128 a_mask)
{
    return _mm_or_ps(_mm_andnot_ps(a_mask, a_clear), _mm_and_ps(a_set, a_mask));  // vector unit: bitwise blend
}

// Returns the vector with its w lane replaced by the z lane of a_w.
inline __m128 __vectorcall SetVectorWFromZ(__m128 a_vector, __m128 a_w)
{
    VectorLanes lanes;
    _mm_store_ps(&lanes.x, a_vector);  // vector unit: stores the four lanes
    const VectorLaneBits& source = reinterpret_cast<const VectorLaneBits&>(lanes);
    VectorBits lane;
    lane.value = a_w;
    VectorBits result;
    result.bits[0] = source.x;
    result.bits[1] = source.y;
    result.bits[3] = lane.bits[2];
    result.bits[2] = source.z;
    return result.value;
}
