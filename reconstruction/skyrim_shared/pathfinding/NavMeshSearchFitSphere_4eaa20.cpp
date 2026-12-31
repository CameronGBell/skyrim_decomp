// Source exposure: mixed (the pinned image listing; the executable's run-time type information; sibling sources, sibling symbol data, 2013 map names, CrashLogger PDB names and community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x4eaa20 NavMeshSearchFitSphere::FindClosestLocationForSphere
// CI hash: 0x4eaa20 ?FindClosestLocationForSphere@NavMeshSearchFitSphere@@QEAA_NAEAVBSPathingLocation@@MM0PEAVBSPathingAvoidNodeArray@@_N2@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1407858f0.cpp:162 resembles NavMeshSearchFitSphere::FindClosestLocationForSphere (read for comparison after drafting; only the names of the function and of two members were taken from it; CC0-1.0)
// Adapted bodies: none in this file; the header names its own
#include "NavMeshSearchFitSphere_4eaa20.h"

// Starts at the triangle of the given location and hands out the place of the first node where the sphere fits.
bool NavMeshSearchFitSphere::FindClosestLocationForSphere(BSPathingLocation& a_start, float a_searchRadius, float a_sphereRadius, BSPathingLocation& a_result,
    BSPathingAvoidNodeArray* a_avoidNodes, bool a_allowWater, bool a_checkPlayerSight)
{
    bool found = false;
    SearchCenter = a_start.location;
    fSearchRadius = a_searchRadius;
    fSphereRadius = a_checkPlayerSight ? g_sightCheckSphereRadiusSetting.data.f : a_sphereRadius;
    pAvoidNodeArray = a_avoidNodes;
    bAllowWaterTriangles = a_allowWater;
    checkPlayerSight = a_checkPlayerSight;

    if (a_start.Function11b70b0()) {
        BSTSmartPointer<BSNavmesh> navMesh;
        std::uint16_t              triangle;
        if (a_start.GetNavMeshAndTriangle(navMesh, triangle)) {
            // The search works with plain pointers, so the mesh has to stay loaded.
            keepMeshesAround.Add(navMesh);

            const BSFastNavmeshTriLocation start(navMesh.get(), triangle, SearchCenter);
            AddStartNode(GetNodeKey(start), start, 0.0f);
            searchQueue.SetMaxFitness(fSearchRadius);

            BSTArray<BSFastNavmeshTriLocation> path;
            BSTArray<void*>                    links;
            if (Run(path, links)) {
                a_result = path.back();
                found = true;
            }
        }
    }
    return found;
}
