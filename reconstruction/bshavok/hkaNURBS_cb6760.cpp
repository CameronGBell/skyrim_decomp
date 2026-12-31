// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations and public Fallout 4 sibling names through hkaNURBS_cb6970.h).
// Code origin: original reconstruction using the declaration in hkaNURBS_cb6970.h.
// SPDX-License-Identifier: CC0-1.0
// hkaNURBS, UniqueKnotCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xcb6760 hkaNURBS::UniqueKnotCount
// Adapted bodies: none.
#include "hkaNURBS_cb6760.h"

// Count the first knot and every change in the ordered knot vector.
int hkaNURBS::UniqueKnotCount(const hkArray<float>& a_knots, int a_last)
{
    int changes = 0;
    for (int index = 0; index < a_last; ++index) {
        if (a_knots._data[index] != a_knots._data[index + 1]) {
            ++changes;
        }
    }
    return changes + 1;
}
