// Source exposure: mixed (the pinned image listing; through bshavok/hkgpConvexHull_10f35d0.h, community declarations, CrashLogger PDB names and the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing over the merged bshavok/hkgpConvexHull_10f35d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10eb0a0 hkpCompressedMeshShapeBuilder::MoveOntoSegment10eb0a0
// CI hash: 0x10eb0a0 ?MoveOntoSegment10eb0a0@hkpCompressedMeshShapeBuilder@@SAXAEAUVector10f35d0@@AEBU2@1@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Adapted bodies: none
// Length, a_vector, a_length, kBufferSize, kMessageReport, kNoId, kLine: GUESS(low)
#include "hkpCompressedMeshShapeBuilder_10eb0a0.h"

namespace
{
    constexpr std::int32_t kBufferSize = 0x200;
    constexpr std::int32_t kMessageReport = 0;
    constexpr std::int32_t kNoId = -1;
    constexpr std::int32_t kLine = 0x416;

    // The length of the first three lanes.
    inline void Length(__m128 a_vector, float& a_length)
    {
        const __m128 squares = _mm_mul_ps(a_vector, a_vector);  // squares all lanes at once
        const __m128 firstTwo = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0x55), squares);  // the sum of the first two lanes
        const __m128 sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0xAA), firstTwo);  // the sum of the first three lanes
        const __m128 root = _mm_sqrt_ss(_mm_shuffle_ps(sum, sum, 0));  // the root of the sum, which every lane holds
        _mm_store_ss(&a_length, _mm_shuffle_ps(root, root, 0));  // stores the first lane
    }
}

// The place on the segment comes from the distance to the start. A point that would leave the segment stays where it is and is reported.
void hkpCompressedMeshShapeBuilder::MoveOntoSegment10eb0a0(Vector10f35d0& a_point, const Vector10f35d0& a_start, const Vector10f35d0& a_end)
{
    const __m128 startToPoint = _mm_sub_ps(a_point.quad, a_start.quad);  // subtracts all lanes at once
    const __m128 pointToEnd = _mm_sub_ps(a_end.quad, a_point.quad);  // subtracts all lanes at once
    const __m128 along = _mm_sub_ps(a_end.quad, a_start.quad);  // subtracts all lanes at once
    float        length;
    float        fromStart;
    float        toEnd;
    Length(along, length);
    Length(startToPoint, fromStart);
    Length(pointToEnd, toEnd);
    const float  inverse = 1.0f / length;
    const float  ratio = inverse * fromStart;
    const float  otherRatio = 1.0f - inverse * toEnd;
    if (ratio >= 0.0f && !(ratio > 1.0f)) {
        a_point.quad = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(ratio), along), a_start.quad);  // goes from the start along the segment
    } else {
        char        buffer[kBufferSize];
        hkErrStream stream(buffer, sizeof(buffer));
        stream << g_text1a970f0 << ratio << g_text1a16224 << otherRatio;
        g_hkError->Message(kMessageReport, kNoId, buffer, g_text1a97100, kLine);
    }
}
