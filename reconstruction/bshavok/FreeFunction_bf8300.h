// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger, community and sibling declarations through Owneraa5f70.h and hkVector4_b06940.h).
// Code origin: original reconstruction from the pinned image listing.
// CopyPaddedRows, a_width, a_count, zero, i, SelectLanes, a_mask, a_selected, a_other, a_input, a_output, blocks, mask, end, source, g_maskIndices_1a09ee0, g_masks_325b810: GUESS(low)
#pragma once

#include "Owneraa5f70.h"
#include <intrin.h>
#include "hkVector4_b06940.h"

// Selects the lanes marked by the mask and fills the rest from the other vector.
inline __m128 SelectLanes(__m128 a_mask, __m128 a_selected, __m128 a_other)
{
    // Blend the two vectors with complementary masks.
    return _mm_or_ps(_mm_and_ps(a_selected, a_mask), _mm_andnot_ps(a_mask, a_other));
}

extern const int g_maskIndices_1a09ee0[];
extern const __m128 g_masks_325b810[];

void CopyPaddedRows(int a_width, int a_count, const float* a_input, hkVector4* a_output);
