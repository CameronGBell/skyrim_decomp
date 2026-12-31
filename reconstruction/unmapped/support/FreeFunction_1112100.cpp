// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through ConstraintList_10e79d0.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1112100 CollectEdges
// Adapted bodies: none.
#include "FreeFunction_1112100.h"

// Follow alternating sides of adjacent faces in one group and mark each visited face.
void CollectEdges(const void*, Edge_1112100& a_edge, hkArray<Edge_1112100>& a_path, const WalkLimits_1112100& a_limits)
{
    const int group = a_edge.face->group;
    a_path._size = 0;
    AppendCopy(a_path, a_edge);
    a_edge.face->flags |= 0x10;
    while (a_path._size + 2 < a_limits.limit) {
        // The two packed tables map each side to the next or previous side.
        if (a_path._size & 1) {
            a_edge = a_edge.Rotate(9).Across();
        } else {
            a_edge = a_edge.Rotate(18).Across();
        }
        if (!a_edge.face || (a_edge.face->flags & 0x10) || a_edge.face->group != group) {
            break;
        }
        AppendCopy(a_path, a_edge);
        a_edge.face->flags |= 0x10;
    }
}
