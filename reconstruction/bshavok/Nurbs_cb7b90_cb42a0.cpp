// Source exposure: mixed (the pinned image listing; names and declarations from the sibling decompilation through bshavok/Nurbs_cb7b90.h, labelled there; CrashLogger PDB names of the point functions).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-noeh.json
// 0xcb42a0 Nurbs_cb7b90::BasisFuns
// Adapted bodies: none.
// Update 1: Havok code, the only direct caller (CurvePoint, 0xcb3070) sums points whose operator+= (0xcb1e90) CrashLogger names hkaNURBS::Point::operator+=; 19.00.23918 tried, 532 bytes against 581, without the 32 bit copy of j
// Labels: Nurbs_cb7b90_cb42a0.h.
#include "Nurbs_cb7b90_cb42a0.h"

// Writes to N the p + 1 basis functions of degree p that are not zero at u, which lies in the knot span i. Each degree is built from the
// one before it.
void Nurbs_cb7b90::BasisFuns(int i, float u, int p, const ArrayView_cb7b90<float>& U, float* const N)
{
    float right[4];
    float left[4];
    N[0] = 1.0f;
    for (int j = 1; j <= p; ++j) {
        left[j] = u - U[i + 1 - j];
        right[j] = U[i + j] - u;
        float saved = 0.0f;
        for (int r = 0; r < j; ++r) {
            const float temp = N[r] / (right[r + 1] + left[j - r]);
            N[r] = saved + right[r + 1] * temp;
            saved = left[j - r] * temp;
        }
        N[j] = saved;
    }
}
