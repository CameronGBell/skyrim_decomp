// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, CrashLogger PDB class name, run-time type information, community declarations and 2013 map names through hkgpMeshInternals__TriangleOverlap.h).
// Code origin: original reconstruction from the pinned image listing.
// hkgpMesh__NearestFeaturePolicy_1151d30: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the proposed destructor name conflicts with the result and node argument
// FeaturePair_1151d30, closestPoint, normal, result, nearestFace, Slot01, a_node, face, candidate, distanceSquared: GUESS(low)
// Distance_1121ec0, a_point, a_first, a_second, a_third, a_closest, a_normal: GUESS(low); takes a query point and three vertices
// ClosestPointCollector_1123f80, FaceNode1151f60, Face1151f60, hkVector4: declared and labelled in the included headers
#pragma once

#include "bshavok/hkgpMeshInternals__TriangleOverlap.h"

float Distance_1121ec0(const hkVector4& a_point, const hkVector4& a_first, const hkVector4& a_second,
    const hkVector4& a_third, hkVector4& a_closest, hkVector4& a_normal);

struct FeaturePair_1151d30
{
    hkVector4 closestPoint;
    hkVector4 normal;
};

struct hkgpMesh__NearestFeaturePolicy_1151d30 : ClosestPointCollector_1123f80
{
    float Slot01(const Node* a_node) override;  // 01

    FeaturePair_1151d30 result;
    const Face1151f60* nearestFace;
};
