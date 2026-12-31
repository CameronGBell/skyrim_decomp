// Source exposure: mixed (names and declarations from the sibling decompilation through bshavok/Nurbs_cb7b90.h, labelled there; CrashLogger PDB names of the point functions; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-fpfast-noeh.json
// 0xcb44f0 Nurbs_cb7b90::OneBasisFun
// Adapted bodies: none.
// Update 1: Havok code, its caller 0xcb6fe0 works on points with hkaNURBS::Point::operator= (0xcb1e70) and operator+= (0xcb1e90), CrashLogger names; 19.00.23918 tried, 1012 bytes against 1001, the unrolled inner loop counts in 64 bits
// Labels: Nurbs_cb7b90.h.
#include "Nurbs_cb7b90_cb44f0.h"

// The one basis function number i of degree p at u: the functions of degree 0 are set first, then each degree is built from the
// one before it in the same place.
float Nurbs_cb7b90::OneBasisFun(int p, int m, const ArrayView_cb7b90<float>& U, int i, float u)
{
    if ((i == 0 && u == U[0]) || (i == m - p - 1 && u == U[m])) {
        return 1.0f;
    }
    if (u < U[i] || u >= U[i + p + 1]) {
        return 0.0f;
    }
    float N[4];
    for (int j = 0; j <= p; ++j) {
        if (u >= U[i + j] && u < U[i + j + 1]) {
            N[j] = 1.0f;
        } else {
            N[j] = 0.0f;
        }
    }
    for (int k = 1; k <= p; ++k) {
        float saved;
        if (N[0] == 0.0f) {
            saved = 0.0f;
        } else {
            saved = ((u - U[i]) * N[0]) / (U[i + k] - U[i]);
        }
        for (int j = 0; j < p - k + 1; ++j) {
            const float Uleft = U[i + j + 1];
            const float Uright = U[i + j + k + 1];
            if (N[j + 1] == 0.0f) {
                N[j] = saved;
                saved = 0.0f;
            } else {
                const float temp = N[j + 1] / (Uright - Uleft);
                N[j] = saved + (Uright - u) * temp;
                saved = (u - Uleft) * temp;
            }
        }
    }
    return N[0];
}
