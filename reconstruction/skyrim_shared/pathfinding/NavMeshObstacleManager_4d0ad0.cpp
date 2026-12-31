// Source exposure: mixed (community declarations; sibling names and bodies, through merged units; names from a sibling symbol map (tesv-2013-map), through a merged unit; CrashLogger PDB names and layouts; the image's run-time type information; the pinned image listing; the sources of the merged headers cited in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4d0ad0 NavMeshObstacleManager::ProcessEvent
// CI hash: 0x4d0ad0 ?ProcessEvent@NavMeshObstacleManager@@UEAA?AW4BSEventNotifyControl@@PEBUCellAttachDetachEvent@@PEAV?$BSTEventSource@UCellAttachDetachEvent@@@@@Z
// Adapted bodies: none in this file
// guard, navmeshArray, matchingEdges, info, edges, matchingEdge, i, j: GUESS(low)
#include "NavMeshObstacleManager_4d0ad0.h"

// When a cell is about to go, names its open edges from the meshes on their other sides instead.
BSEventNotifyControl NavMeshObstacleManager::ProcessEvent(const CellAttachDetachEvent* a_event, BSTEventSource<CellAttachDetachEvent>*)
{
    BSWriteLockGuard guard(g_obstacleLock31ecc80);

    if (a_event->status == CellAttachDetachEvent::Status::kPreDetach) {
        NavMeshArray* navmeshArray = a_event->cell->GetNavMeshes2bcd60();
        if (navmeshArray) {
            BSScrapArray<BSNavmeshEdgeHandle> matchingEdges(32);

            for (std::uint32_t i = 0; i < navmeshArray->navmeshes.size(); ++i) {
                const BSNavmeshInfo* info = navmeshArray->GetNavMesh2d46a0(i)->GetInfo11deea0();

                BSTArray<BSNavmeshEdgeHandle>& edges = openEdges;
                for (std::uint32_t j = 0; j < edges.size(); ++j) {
                    if (edges[j].navmeshInfo == info) {
                        BSNavmeshEdgeHandle matchingEdge;
                        if (BSNavmesh::GetMatchingEdge(edges[j], matchingEdge)) {
                            matchingEdges.Add(matchingEdge);
                        }
                        edges.RemoveFast(j, 1);
                        --j;  // the slot now holds an element from the end
                    }
                }
            }

            for (std::uint32_t i = 0; i < matchingEdges.size(); ++i) {
                openEdges.AddUnique(matchingEdges[i]);
            }
        }
    }

    return BSEventNotifyControl::kContinue;
}
