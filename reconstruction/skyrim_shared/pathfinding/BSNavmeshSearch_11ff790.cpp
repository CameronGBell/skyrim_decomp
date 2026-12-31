// Source exposure: mixed (the public sibling decompilation; the pinned image listing and its run-time type information; community declarations and CrashLogger PDB names through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through the included Pathing_4d7ac0.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_a_f2.cpp:129
// 0x11ff790 BSNavmeshSearch::BuildNodePath
// CI hash: 0x11ff790 ?BuildNodePath@BSNavmeshSearch@@QEAA_NAEBUBSFastNavmeshTriLocation@@0AEAV?$BSScrapArray@UBSFastNavmeshTriLocation@@@@AEAV?$BSScrapArray@UBSFastNavmeshEdgeHandle@@@@AEAUINavmeshSearchFilterSet@@@Z
// Adapted bodies: BSNavmeshSearch::BuildNodePath, from the cited file (CC0-1.0); this build has no further start places and no time limit. Those of the inline helpers are listed in the header.
#include "BSNavmeshSearch_11ff790.h"

// Searches a way over the triangles from the start to the goal. When the goal is not reached, the path leads to the
// place that came closest and the result is false.
bool BSNavmeshSearch::BuildNodePath(const BSFastNavmeshTriLocation& a_start, const BSFastNavmeshTriLocation& a_goal, BSScrapArray<BSFastNavmeshTriLocation>& a_nodes, BSScrapArray<BSFastNavmeshEdgeHandle>& a_links, INavmeshSearchFilterSet& a_filters)
{
    a_nodes.clear(false);
    a_links.clear(false);
    ClearSearchData();
    StartNode = a_start;
    GoalNode = a_goal;

    const float dx = StartNode.Location.x - GoalNode.Location.x;
    const float dy = StartNode.Location.y - GoalNode.Location.y;
    const float dz = StartNode.Location.z - GoalNode.Location.z;
    const float distance = std::sqrt(dx * dx + dy * dy + dz * dz);
    SearchQueue.fMaxFitness = distance * g_maxFitnessFactor20d41a0;
    AddStartNode(StartNode.Key(), StartNode, distance);

    pFilters = &a_filters;
    const bool reachedGoal = Search(a_nodes, a_links, true);
    pFilters = nullptr;
    return reachedGoal;
}
