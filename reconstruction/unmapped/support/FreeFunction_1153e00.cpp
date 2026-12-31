// Source exposure: mixed (the pinned image listing; through bshavok/hkAabb.h and bshavok/hkArrayOps.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1153e00 GetExtentSum1153e00
// CI hash: 0x1153e00 ?GetExtentSum1153e00@@YAMAEBU?$hkArray@UCorner_1153e00@@@@@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// Adapted bodies: none
#include "FreeFunction_1153e00.h"

// Puts a box around both ends of every edge and returns the sum of its three sizes.
float GetExtentSum1153e00(const hkArray<Corner_1153e00>& a_corners)
{
    if (a_corners._size != 0) {
        hkHeapArray<__m128> points;
        hkArrayResize::Reserve(points, a_corners._size * 2);
        for (std::int32_t i = 0; i < a_corners._size; ++i) {
            hkArrayOps::PushBack(points, a_corners._data[i].face->vertices[a_corners._data[i].index]->position);
            // The next corner of a triangle: 1, 2, 0.
            hkArrayOps::PushBack(points, a_corners._data[i].face->vertices[(9 >> (2 * a_corners._data[i].index)) & 3]->position);
        }
        hkAabb box;
        ComputeAabbaa7bb0(points._data, points._size, box);
        const __m128 diagonal = _mm_sub_ps(box.max, box.min);  // the three sizes
        const __m128 xy = _mm_add_ss(_mm_shuffle_ps(diagonal, diagonal, 0x55), diagonal);  // adds the second lane
        const __m128 sum = _mm_add_ss(_mm_shuffle_ps(diagonal, diagonal, 0xAA), xy);  // adds the third lane
        float result;
        _mm_store_ss(&result, sum);  // takes the first lane
        points.ClearAndDeallocate();
        return result;
    }
    return 0.0f;
}
