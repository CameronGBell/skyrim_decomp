// Source exposure: mixed (pinned image listing and RTTI; sibling sources; CrashLogger PDB; community declarations; the merged headers named below).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; declarations as in the merged BSPathing_11ba150.h and BSNavmeshSearchMaxCostFilters_4f0960.h; only AvoidNodesPointer is declared differently, with Release as a function of its own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1209ab0 BSPathBuilder::RunNavMeshSearch
// Adapted bodies: BSPathBuilder::RunNavMeshSearch from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142520000_7_f4.cpp:269 (CC0-1.0)
#include "BSPathBuilder_1209ab0.h"

// Looks for a way over the triangles between two locations and writes down how that went. The nodes and links are
// filled even when the search ends early; false when a mesh is not loaded or there is no way.
bool BSPathBuilder::RunNavMeshSearch(BSPathingLocation& a_startLocation, BSPathingLocation& a_goalLocation, const BSScrapArray<BSFastNavmeshEdgeHandle>& a_badNodes, BSScrapArray<BSFastNavmeshTriLocation>& a_nodes,
    BSScrapArray<BSFastNavmeshEdgeHandle>& a_links, const BSScrapArray<BSNavmeshInfo*>& a_detailedPathInfos)
{
    BSFastNavmeshTriLocation startNode;
    if (a_startLocation.Function11b6ec0(startNode.mesh, startNode.triangle)) {
        startNode.position = a_startLocation.location;

        BSFastNavmeshTriLocation goalNode;
        if (a_goalLocation.Function11b6ec0(goalNode.mesh, goalNode.triangle)) {
            goalNode.position = a_goalLocation.location;

            GetLog()->PostMessage0(g_searchRuns1ac3440);
            GetLog()->PostMessage0(g_startTriangle1ac3458, startNode.mesh->QNavmeshID(), startNode.triangle);
            GetLog()->PostMessage0(g_goalTriangle1ac3478, goalNode.mesh->QNavmeshID(), goalNode.triangle);

            BSNavmeshSearchFilters standardFilters(*spRequest, a_detailedPathInfos, a_badNodes);
            BSNavmeshSearch        navmeshSearch;
            const bool             success = navmeshSearch.BuildNodePath(startNode, goalNode, a_nodes, a_links, standardFilters);
            if (success) {
                GetLog()->PostMessage0(g_searchSucceeded1ac3498, a_nodes.size());
            } else {
                GetLog()->PostMessage1(g_searchFailed1ac34c8, a_nodes.size());
            }
            return success;
        }
        GetLog()->PostMessage2(g_goalNotLoaded1ac34f8);
    } else {
        GetLog()->PostMessage2(g_startNotLoaded1ac3530);
    }
    return false;
}
