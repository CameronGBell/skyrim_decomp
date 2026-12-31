// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names, community and sibling declarations through the included headers).
// Code origin: adapted from the cited sibling; offsets, sizes and constants are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_8_f5.cpp:365
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_8_f5.cpp:294
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_1_f2.cpp:20 resembles Unitize (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// 0x1241f80 WaterPathPathingNodeGenerator::GenerateNodesForSegment
// CI hash: 0x1241f80 ?GenerateNodesForSegment@WaterPathPathingNodeGenerator@@UEAA_NAEBUBSFastNavmeshEdgeLocation@@0@Z
// Adapted bodies: WaterPathPathingNodeGenerator::GenerateNodesForSegment; the constructor and GenerateLocationsAndTangents of the collector, in the header
#include "WaterPathPathingNodeGenerator_1241f80.h"

#include <cmath>

// Scales a direction to length one, or makes it zero when it is too short.
static inline void Unitize(NiPoint3& a_point)
{
    const float length = std::sqrt(a_point.x * a_point.x + a_point.y * a_point.y + a_point.z * a_point.z);
    if (length > 0.000001f) {
        const float scale = 1.0f / length;
        a_point.x *= scale;
        a_point.y *= scale;
        a_point.z *= scale;
    } else {
        a_point.x = 0.0f;
        a_point.y = 0.0f;
        a_point.z = 0.0f;
    }
}

// Casts a ray along the navmesh from one end of the segment to the other and builds the nodes from the crossings at which the navmesh
// lies above the plane. guess: the plane is the surface of the water.
bool WaterPathPathingNodeGenerator::GenerateNodesForSegment(const BSFastNavmeshEdgeLocation& a_exit, const BSFastNavmeshEdgeLocation& a_entry)
{
    NiPoint3 direction;
    direction = a_entry.location - a_exit.location;
    Unitize(direction);

    RaisedEdgeCollector1242a30        collector(planeOrigin, planeNormal, *nodes, a_exit, a_entry, direction, actorRadius, actorHeight);
    FindMatchingEdgeFunctorUseHandles findEdge;
    BSNavmeshRaycast                  ray{ a_exit, a_entry.location };
    BSFastNavmeshEdgeLocation         crossing;
    ray.Cast(findEdge, collector, crossing);
    return collector.GenerateLocationsAndTangents();
}
