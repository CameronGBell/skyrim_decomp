// Source exposure: mixed (the pinned image listing; the point type of the included header, which follows sibling and community sources).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11f9180 GetClosestPointOnSegment2D
// CI hash: 0x11f9180 ?GetClosestPointOnSegment2D@@YAXAEBVNiPoint2@@00AEAV1@@Z
// Adapted bodies: none
#include "FreeFunction_11f9180.h"

// Projects the point on the segment and keeps the result between the two ends.
void GetClosestPointOnSegment2D(const NiPoint2& a_point, const NiPoint2& a_start, const NiPoint2& a_end, NiPoint2& a_closest)
{
    const NiPoint2 direction = a_end - a_start;
    const float    projection = (a_point - a_start).Dot(direction);
    if (projection <= 0.0f) {
        a_closest = a_start;
        return;
    }
    const float lengthSquared = direction.Dot(direction);
    if (lengthSquared <= projection) {
        a_closest = a_end;
        return;
    }
    a_closest = a_start + direction * (projection / lengthSquared);
}
