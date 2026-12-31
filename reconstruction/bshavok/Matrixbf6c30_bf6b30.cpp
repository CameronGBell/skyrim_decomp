// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xbf6b30 Matrixbf6c30::IsValid
// Adapted bodies: none.
#include "Matrixbf6c30_bf6b30.h"

// Check all vectors for finite values, then check the unused lanes at the end of each column.
hkBool Matrixbf6c30::IsValid() const
{
    const auto* end = elements.End();
    for (auto* it = elements.Begin(); it != end; ++it) {
        hkBool finite;
        if (!IsFinite4_aa7510(*it, finite)) {
            return false;
        }
    }

    if ((numRows & 3) != 0) {
        const int stride = (numRows + 3) >> 2;
        auto* it = elements.Begin() + stride - 1;
        const auto zero = _mm_setzero_ps();  // padding is zero in all unused lanes
        const auto mask = g_maskVectors_325b810[g_masks_1a09ee0[numRows & 3]];
        for (; it < end; it += stride) {
            const auto padded = SelectLanes(mask, it->quad, zero);  // keep the used lanes and clear the rest
            if (!Near4(padded, it->quad, g_tolerance17f4250, 15)) {
                return false;
            }
        }
    }
    return true;
}
