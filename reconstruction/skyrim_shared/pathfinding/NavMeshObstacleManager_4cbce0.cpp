// 0x4cbce0 NavMeshObstacleManager::RelinkMeshEdges
// CI hash: 0x4cbce0 ?RelinkMeshEdges@NavMeshObstacleManager@@QEAA_NXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Source exposure: mixed (community declarations; the pinned image listing; the image's run-time type information; CrashLogger PDB names; the sibling symbol map tesv-2013-map and names from fo4-private, by way of solved units; solved units of this repository, named below; other sibling decompilations, two of them read for comparison, else only as the places cited below).
// Code origin: original reconstruction from the pinned image listing; the siblings read for comparison and all names are listed in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RelinkMeshEdges: GUESS(low); all other names as labelled in the header
#include "NavMeshObstacleManager_4cbce0.h"

// Joins the edges that new obstacles have cut open to their neighbours in other navigation meshes, and closes the ones without a neighbour.
bool NavMeshObstacleManager::RelinkMeshEdges()
{
    BSScrapArray<LoadedNavmeshEdge> oldEdges(32);
    BSScrapArray<LoadedNavmeshEdge> newEdges(32);
    NavmeshTaskMap                  tasks(CurrentTasksA.size());

    CollectTaskEdges collectTaskEdges = { &oldEdges, &newEdges, &tasks };
    ForEachItem(CurrentTasksA, collectTaskEdges);

    // Triangles whose mesh has been loaded since the last time.
    BSScrapArray<NavmeshEdge> openEdges(32);
    for (unsigned int i = 0; i < UnloadedTriangleA.size(); ++i) {
        if (UnloadedTriangleA[i].CollectOpenEdges(oldEdges, openEdges)) {
            RemoveFast(UnloadedTriangleA, i);
            --i;
        }
    }

    CollectNeighbours collectNeighbours = { &oldEdges, &openEdges, &UnloadedTriangleA };
    ForEachItem(oldEdges, collectNeighbours);

    while (!newEdges.empty()) {
        const NavmeshEdge                edge = newEdges[0].edge;
        const BSTSmartPointer<BSNavmesh> navmesh(newEdges[0].navmesh);
        bool                             found = false;

        // Another new edge comes first.
        for (unsigned int i = 1; !found && i < newEdges.size(); ++i) {
            const NavmeshEdge                other = newEdges[i].edge;
            const BSTSmartPointer<BSNavmesh> otherNavmesh(newEdges[i].navmesh);
            if (navmesh.get() != otherNavmesh.get() && EdgesMeet(navmesh, edge, otherNavmesh, other)) {
                LinkEdges(navmesh, edge, otherNavmesh, other);
                ChangedEdgeA.Add(edge);
                ChangedEdgeA.Add(other);
                ObstacleTaskData* task = nullptr;
                if (tasks.GetAt(other.info->navMeshID, task) && task) {
                    task->linksChanged = true;
                }
                RemoveFast(newEdges, i);
                found = true;
            }
        }

        for (unsigned int i = 0; !found && i < openEdges.size(); ++i) {
            const NavmeshEdge          other = openEdges[i];
            BSTSmartPointer<BSNavmesh> otherNavmesh;
            ObstacleTaskData*          task = nullptr;
            if (tasks.GetAt(other.info->navMeshID, task) && task) {
                if (other.triangle < task->navmesh->triangles.size()) {
                    otherNavmesh = task->navmesh;
                }
            } else {
                other.info->GetNavMesh(otherNavmesh);
            }
            if (otherNavmesh && EdgesMeet(navmesh, edge, otherNavmesh, other)) {
                LinkEdges(navmesh, edge, otherNavmesh, other);
                ChangedEdgeA.Add(edge);
                ChangedEdgeA.Add(other);
                if (task) {
                    task->linksChanged = true;
                }
                RemoveFast(openEdges, i);
                found = true;
            }
        }

        if (!found) {
            BSNavmeshTriangle* const triangle = navmesh->GetTriangle(edge.triangle);
            if (triangle) {
                triangle->UnlinkEdge(edge.edge);
                ChangedEdgeA.Add(edge);
            }
        }

        ObstacleTaskData* task = nullptr;
        if (tasks.GetAt(edge.info->navMeshID, task) && task) {
            task->linksChanged = true;
        }
        RemoveFast(newEdges, 0);
    }

    // The old edges that are still open can only belong to each other.
    for (unsigned int i = 0; i < openEdges.size(); ++i) {
        const NavmeshEdge          edge = openEdges[i];
        BSTSmartPointer<BSNavmesh> navmesh;
        ObstacleTaskData*          task = nullptr;
        if (tasks.GetAt(edge.info->navMeshID, task) && task) {
            if (task->navmesh && edge.triangle < task->navmesh->triangles.size()) {
                navmesh = task->navmesh;
            }
        } else {
            edge.info->GetNavMesh(navmesh);
        }
        if (navmesh) {
            bool found = false;
            for (unsigned int j = i + 1; !found && j < openEdges.size(); ++j) {
                const NavmeshEdge other = openEdges[j];
                if (other.info != edge.info) {
                    BSTSmartPointer<BSNavmesh> otherNavmesh;
                    ObstacleTaskData*          otherTask = nullptr;
                    if (tasks.GetAt(other.info->navMeshID, otherTask) && otherTask) {
                        if (other.triangle < otherTask->navmesh->triangles.size()) {
                            otherNavmesh = otherTask->navmesh;
                        }
                    } else {
                        other.info->GetNavMesh(otherNavmesh);
                    }
                    if (otherNavmesh && EdgesMeet(navmesh, edge, otherNavmesh, other)) {
                        LinkEdges(navmesh, edge, otherNavmesh, other);
                        ChangedEdgeA.Add(edge);
                        ChangedEdgeA.Add(other);
                        if (otherTask) {
                            otherTask->linksChanged = true;
                        }
                        RemoveFast(openEdges, j);
                        found = true;
                    }
                }
            }
            if (!found) {
                navmesh->triangles[edge.triangle].UnlinkEdge(edge.edge);
                ChangedEdgeA.Add(edge);
            }
            if (task) {
                task->linksChanged = true;
            }
        }
    }
    return true;
}
