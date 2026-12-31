// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc10a60 RemoveEndPointPair
// Adapted bodies: none.
#include "FreeFunction_c10a60.h"

// Remove two end points in ascending index order while preserving the order of the others.
void RemoveEndPointPair(hkp3AxisSweep::hkpBpAxis& a_axis, int a_first, int a_second)
{
    auto& points = a_axis.endPoints;
    auto out = points._data + a_first;
    auto stop = points._data + a_second - 1;
    for (; out < stop; ++out) {
        *out = out[1];
    }

    stop = points._data + (points._size - 2);
    points._size -= 2;
    for (; out < stop; ++out) {
        *out = out[2];
    }
}
