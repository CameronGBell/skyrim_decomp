// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, CrashLogger PDB class name, run-time type information, community declarations and 2013 map names through hkgpMeshInternals__TriangleOverlap.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x1151d30 hkgpMesh__NearestFeaturePolicy_1151d30::Slot01
// Adapted bodies: none.
#include "hkgpMesh__NearestFeaturePolicy_1151d30.h"

// Keep both query results and the face when the distance improves.
float hkgpMesh__NearestFeaturePolicy_1151d30::Slot01(const Node* a_node)
{
    const auto* face = static_cast<const FaceNode1151f60*>(a_node)->face;
    FeaturePair_1151d30 candidate;
    const float distanceSquared = Distance_1121ec0(point, face->vertices[0]->position,
        face->vertices[1]->position, face->vertices[2]->position, candidate.closestPoint, candidate.normal);
    if (distanceSquared < bestDistanceSquared) {
        bestDistanceSquared = distanceSquared;
        result = candidate;
        nearestFace = face;
    }
    return bestDistanceSquared;
}
