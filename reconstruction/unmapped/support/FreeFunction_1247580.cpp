// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1247580 Function1247580
#include "FreeFunction_1247580.h"

// Intersects each polyline segment with a_circle and appends the hit points to a_out.
std::uint32_t Function1247580(const Polyline_1247580* a_poly, const Circle_1247580* a_circle,
                              HitArray_1247580* a_out)
{
    std::uint32_t added = 0;
    for (std::uint32_t i = 0; i < a_poly->vertices.count - 1; ++i) {
        const Segment_1247580 seg(a_poly->vertices[i], a_poly->vertices[i + 1]);
        Intersections_1247580 hits;
        if (IntersectCircleSegment_11fc6c0(*a_circle, seg, hits)) {
            switch (hits.kind) {
            case 4:
                a_out->Add(hits.second.point);
                ++added;
                // fallthrough
            case 1:
            case 2:
            case 3:
                a_out->Add(hits.first.point);
                ++added;
                break;
            default:
                break;
            }
        }
    }
    return added;
}
