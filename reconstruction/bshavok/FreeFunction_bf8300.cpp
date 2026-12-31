// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger, community and sibling declarations through Owneraa5f70.h and hkVector4_b06940.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbf8300 CopyPaddedRows
// Adapted bodies: none.
#include "FreeFunction_bf8300.h"

// Copies rows into whole vectors, zeroing unused lanes. The input must allow a full final vector read.
void CopyPaddedRows(int a_width, int a_count, const float* a_input, hkVector4* a_output)
{
    const int blocks = (a_width + 3) >> 2;
    if (!(a_width & 3)) {
        Owneraa5f70::Functionaa5f70(a_output, a_input, blocks * a_count * sizeof(__m128));
        return;
    }

    const auto zero = _mm_setzero_ps();  // Padding for the last vector of each row.
    const auto mask = g_masks_325b810[g_maskIndices_1a09ee0[a_width & 3]];
    for (int i = 0; i < a_count; ++i) {
        auto* end = a_output + blocks;
        if ((reinterpret_cast<std::uintptr_t>(a_input) & 15) == 0) {
            const auto* source = reinterpret_cast<const hkVector4*>(a_input);
            while (a_output != end) {
                *a_output++ = *source++;
            }
        } else {
            // NOTE: original quirk, the unaligned path repeats the first vector of the row.
            while (a_output != end) {
                (a_output++)->quad = _mm_loadu_ps(a_input);  // Four floats without alignment.
            }
        }
        a_output[-1].quad = SelectLanes(mask, a_output[-1].quad, zero);
        a_input += a_width;
    }
}
