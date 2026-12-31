// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; types and the triangle helper come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, EditorNavMeshBounds, EditorNavMeshBoundsVertex, EditorNavMeshBoundsTriangle, TriangleNormalAndArea: from the included skyrim_shared/pathfinding/EditorNavMeshBounds_11ee200.h, labelled there
// Function11eee20, SegmentsCross_11fb320, g_unitZ_11eee20, a_bounds, a_start, a_end, a_triangle, a_startA, a_endA, a_startB, a_endB, a_crossing: GUESS(low)
#pragma once

#include "skyrim_shared/pathfinding/EditorNavMeshBounds_11ee200.h"

// Tells whether two segments cross when seen from above, and where.
bool SegmentsCross_11fb320(const NiPoint3& a_startA, const NiPoint3& a_endA, const NiPoint3& a_startB, const NiPoint3& a_endB, NiPoint3& a_crossing);  // callee at 0x11fb320

extern const NiPoint3 g_unitZ_11eee20;  // data at 0x20ced68, the upward direction

// Tells whether a segment stays clear of the edges of a triangle that lie within the allowed height of it.
bool Function11eee20(const EditorNavMeshBounds* a_bounds, const NiPoint3& a_start, const NiPoint3& a_end, const EditorNavMeshBoundsTriangle& a_triangle);  // compared: 0x11eee20
