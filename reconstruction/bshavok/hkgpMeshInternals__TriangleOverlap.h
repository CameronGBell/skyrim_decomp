// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; run-time type information, 2013 linker map names and CommonLibSSE-NG declarations through NearestFeaturePolicy_1123f80.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpMeshInternals__TriangleOverlap: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the class name is used.
// Vertex1151f60, Face1151f60, Triangle1151f60, position, vertices, first, second, third, unk00: GUESS(low) STANDIN; three vertex positions form the triangle.
// Queries1151f60, FaceNode1151f60, face, Slot01, a_leaf, overlap, triangle, Overlap_1120070, a_first, a_second: GUESS(low); the leaf's value points to a face.
#pragma once

#include "NearestFeaturePolicy_1123f80.h"

using Queries1151f60 = hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, std::uint32_t>;

struct Vertex1151f60
{
    std::uint8_t unk00[0x20];  // 00
    hkVector4    position;     // 20
};

struct Face1151f60
{
    std::uint8_t         unk00[0x10];  // 00
    const Vertex1151f60* vertices[3];  // 10
};

struct Triangle1151f60
{
    hkVector4 first;   // 00
    hkVector4 second;  // 10
    hkVector4 third;   // 20
};

int Overlap_1120070(const Triangle1151f60& a_first, const Triangle1151f60& a_second);

struct FaceNode1151f60 : Queries1151f60::Node
{
    const Face1151f60* face;  // 20
};

struct hkgpMeshInternals__TriangleOverlap : Queries1151f60::Collector
{
    float Slot01(const Queries1151f60::Node* a_leaf) override;  // 01

    int             overlap;   // 08
    Triangle1151f60 triangle;  // 10
};
