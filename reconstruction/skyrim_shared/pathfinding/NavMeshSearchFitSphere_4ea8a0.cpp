// Source exposure: mixed (pinned image listing and RTTI, project headers, Fallout 4 sibling sources, sibling symbol map and community names).
// Code origin: original constructor using the layout and member names from skyrim_shared/pathfinding/NavMeshSearchFitSphere_4eae90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NavMeshSearchFitSphere, AStarSearch, BSFastNavmeshTriLocation, BSNavmesh: EXE_RTTI STANDIN
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4ea8a0 NavMeshSearchFitSphere::NavMeshSearchFitSphere
// Adapted bodies: none
// CI hash: 0x4ea8a0 ??0NavMeshSearchFitSphere@@QEAA@XZ
#include "NavMeshSearchFitSphere_4ea8a0.h"

// Set up a sphere search at the default center, initially allowing water triangles.
NavMeshSearchFitSphere::NavMeshSearchFitSphere() :
    SearchCenter(defaultCenter), fSearchRadius(0.0f), fSphereRadius(0.0f), pAvoidNodeArray(nullptr),
    bAllowWaterTriangles(true), checkPlayerSight(false)
{}
