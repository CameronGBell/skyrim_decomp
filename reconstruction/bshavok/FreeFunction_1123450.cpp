// Source exposure: mixed (the pinned image listing; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1123450 MakeCube1123450
// CI hash: 0x1123450 ?MakeCube1123450@@YAXPEAUhkAabb@@@Z
// Adapted bodies: none
// halfExtent, center, lanes, largest: GUESS(low)
#include "FreeFunction_1123450.h"

// Makes a box a cube around the same centre, as wide as the box is along its longest side.
void MakeCube1123450(hkAabb* a_box)
{
    __m128       halfExtent = _mm_mul_ps(_mm_sub_ps(a_box->max, a_box->min), g_half19ba490);  // half the size of the box
    const __m128 center = _mm_mul_ps(_mm_add_ps(a_box->min, a_box->max), g_half19ba490);      // the middle of the box
    alignas(16) float lanes[4];
    _mm_store_ps(lanes, halfExtent);  // to read one lane by its index
    const float largest = lanes[IndexOfLargest(halfExtent)];
    halfExtent = _mm_setr_ps(largest, largest, largest, 0.0f);  // the same half size along each axis
    a_box->min = _mm_sub_ps(center, halfExtent);  // the lower corner
    a_box->max = _mm_add_ps(center, halfExtent);  // the upper corner
}
