// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; run-time type information, 2013 linker map names and CommonLibSSE-NG declarations through NearestFeaturePolicy_1123f80.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x1151f60 hkgpMeshInternals__TriangleOverlap::Slot01
// Adapted bodies: none
#include "hkgpMeshInternals__TriangleOverlap.h"

// Collect overlaps and return zero once a face intersects the query triangle.
float hkgpMeshInternals__TriangleOverlap::Slot01(const Queries1151f60::Node* a_leaf)
{
    const auto* face = static_cast<const FaceNode1151f60*>(a_leaf)->face;
    Triangle1151f60 candidate;
    candidate.first = face->vertices[0]->position;
    candidate.second = face->vertices[1]->position;
    candidate.third = face->vertices[2]->position;
    overlap |= Overlap_1120070(triangle, candidate) != 0;
    return overlap ? 0.0f : 1.0f;
}
