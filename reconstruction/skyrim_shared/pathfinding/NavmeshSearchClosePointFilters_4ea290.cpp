// Source exposure: mixed (the pinned image listing; community declarations; the Fallout 4 sibling; merged headers).
// Code origin: adapted: drafted from the pinned image listing, then given the names and the division of the cited sibling.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4ea290 NavmeshSearchClosePointFilters::CanCrossEdge
// CI hash: 0x4ea290 ?CanCrossEdge@NavmeshSearchClosePointFilters@@QEBA_NAEBUNavmeshSearchTraversalData@@AEAM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_4_o2.cpp:544
// Adapted bodies: NavmeshSearchClosePointFilters::CanCrossEdge and the CanCrossEdge of its filters, from the sibling source above (CC0-1.0)
#include "NavmeshSearchClosePointFilters_4ea290.h"

// Whether a search for a close point may take a step: every filter has to allow it, and they add to its cost.
bool NavmeshSearchClosePointFilters::CanCrossEdge(const NavmeshSearchTraversalData& a_data, float& a_cost) const
{
    return HighLevelSolutionFilter.CanCrossEdge(a_data, a_cost) && TriangleFlagsFilter.CanCrossEdge(a_data, a_cost)
        && LedgeFilter.CanCrossEdge(a_data) && DoorFilter.CanCrossEdge(a_data, a_cost);
}
