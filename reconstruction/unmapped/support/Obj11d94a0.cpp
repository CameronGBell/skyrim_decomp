// Source exposure: mixed (the pinned image listing, shared project headers and their symbol map labels).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI
// BSTArrayBase::QSize: SYMBOLS(tesv-2013-map)
// NiPoint3, NiPoint3::operator-, NiPoint3::SqrLength, BSTArray::operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11d94a0 Obj11d94a0::Locate
// Adapted bodies: none.
// CI hash: 0x11d94a0 ?Locate@Obj11d94a0@@QEAAMMMAEAI@Z
#include "Obj11d94a0.h"

// Requires a path with at least two points and a count representable as a signed int.
// Return the segment index plus the fraction of that segment already covered.
float Obj11d94a0::Locate(float fraction, float length, unsigned& segment)
{
    segment = 0;
    float clamped = fraction > 0.0f ? fraction : 0.0f;
    const float goal = (clamped < 1.0f ? clamped : 1.0f) * length;
    float covered = 0.0f;
    float offset = 0.0f;
    bool found = false;
    const unsigned last = points.QSize() - 1;
    for (unsigned i = 0; i < last; ++i) {
        const float distance = SegmentLength(i);
        if (covered + distance >= goal) {
            segment = i;
            if (distance != 0.0f) {
                offset = (goal - covered) / distance;
            }
            found = true;
            break;
        }
        covered += distance;
    }
    if (!found) {
        segment = points.QSize() - 2;
        offset = 1.0f;
    }
    return static_cast<float>(segment) + offset;
}
