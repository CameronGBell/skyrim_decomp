// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, the sources named there).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb73210 hkpLinearParametricCurve::addPoint
// CI hash: 0xb73210 ?addPoint@hkpLinearParametricCurve@@QEAAXAEBUhkVector4@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f70000_4_o2_mhkdisablemathconstructors.cpp:39
// Adapted bodies: addPoint follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// diff, len: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Other labels: hkpLinearParametricCurve_b73210.h.
#include "hkpLinearParametricCurve_b73210.h"

// The first point is at distance zero; every other one adds the length of its piece.
void hkpLinearParametricCurve::addPoint(const hkVector4& p)
{
    PushBack(points, p);
    if (points._size == 1) {
        PushBack(distance, 0.0f);
    } else {
        hkVector4 diff = p;
        diff.subtract(points._data[points._size - 2]);
        const float len = diff.length3();
        PushBack(distance, len + distance._data[distance._size - 1]);
    }
}
