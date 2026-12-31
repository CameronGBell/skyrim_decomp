// Source exposure: mixed (the pinned image listing and its run-time type information; the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations and names and one body of the sibling fo4-private, through the included bscore/BSScrapArray.h).
// Code origin: declarations after the merged BSNavmeshSearchMaxCostFilters_4f0960.h, Pathing_4d7ac0.h and BSNavmeshRaycast.h; the body is original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11ff100 BSNavmeshSearchFilters::CanCrossEdge
// CI hash: 0x11ff100 ?CanCrossEdge@BSNavmeshSearchFilters@@UEAA_NAEBUNavmeshSearchTraversalData@@AEAM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f5_mbstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops-nipoint3.cpp:512 (the filters, by way of the merged header; only declarations were used; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_4_f4_mbstarray.cpp:111 resembles BSNavmesh::GetEdgeExtraInfo (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_a_o2.cpp:114 resembles NavmeshSearchBadNodeFilter::CanCrossEdge (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_4_o2.cpp:496 resembles NavmeshSearchTriangleFlagFilter::CanCrossEdge (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_o2.cpp:634 resembles BSNavmeshSearchFilters::CanCrossEdge (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTArrayBase::size, BSTArray::data, BSScrapArray::data and BSTSmallArray::operator[], run from bscore/BSScrapArray.h, which follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT); BSNavmesh::GetEdgeExtraInfo as in skyrim_shared/pathfinding/BSNavmeshRaycast.h (MIT)
#include "BSNavmeshSearchFilters_11ff100.h"

// Asks each rule in turn whether the step is allowed, and lets the rules change what it costs.
bool BSNavmeshSearchFilters::CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_inOutCost)
{
    return HighLevelSolutionFilter.CanCrossEdge(a_data) && TriangleFlagsFilter.CanCrossEdge(a_data, a_inOutCost) &&
           DistFromCenterFilter.CanCrossEdge(a_data) && LedgeFilter.CanCrossEdge(a_data) && DoorFilter.CanCrossEdge(a_data, a_inOutCost) &&
           BadNodeFilter.CanCrossEdge(a_data, a_inOutCost) && AvoidNodeFilter.CanCrossEdge(a_data, a_inOutCost) &&
           EdgeLengthFilter.CanCrossEdge(a_data, a_inOutCost);
}
