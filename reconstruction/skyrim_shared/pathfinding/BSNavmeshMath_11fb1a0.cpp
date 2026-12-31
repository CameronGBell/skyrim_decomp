// Source exposure: mixed (the pinned image listing, community headers and the public Fallout 4 sibling through the shared pathing header).
// Code origin: original reconstruction with the existing navigation geometry declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x11fb1a0 BSNavmeshMath::LineSegmentToLine2DIntersection
// Adapted bodies: none. The similar Fallout 4 body is identified in the header.
#include "BSNavmeshMath_11fb1a0.h"

// Finds the crossing in the XY plane and interpolates its height along the segment.
bool BSNavmeshMath::LineSegmentToLine2DIntersection(const NiPoint3& a_segmentStart, const NiPoint3& a_segmentEnd,
    const NiPoint3& a_from, const NiPoint3& a_to, NiPoint3* a_hitOut)
{
    const NiPoint3 line = a_to - a_from;
    const NiPoint3 segment = a_segmentEnd - a_segmentStart;
    const float determinant = line.x * segment.y - line.y * segment.x;
    if (determinant == 0.0f) {
        return false;
    }
    const NiPoint3 offset = a_segmentStart - a_from;
    const float fraction = (offset.x * line.y - offset.y * line.x) / determinant;
    if (fraction >= 0.0f && fraction <= 1.0f) {
        if (a_hitOut) {
            *a_hitOut = segment * fraction + a_segmentStart;
        }
        return true;
    }
    return false;
}
