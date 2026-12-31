// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkGeometry, Triangle, vertices, triangles, a, b, c, material: GUESS(low) STANDIN; as in bshavok/GeometryUtil_10e9650.h, whose vector and array types cannot stand next to those used here
// hkpCompressedMeshShapeShared, AppendBigTriangles10e9340: declared and labelled in bshavok/hkpCompressedMeshShapeShared_10e60e0.h
// StoreTransformed, hkQsTransform, hkVector4: from bshavok/FreeFunction_aa7270.h, labelled there
// hkArray, hkArrayOps: from bshavok/hkArrayOps.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/FreeFunction_aa7270.h"
#include "bshavok/hkArrayOps.h"
#include "bshavok/hkpCompressedMeshShapeShared_10e60e0.h"

// Triangles over a list of points.
struct hkGeometry
{
    struct Triangle
    {
        std::int32_t a;         // 00, the numbers of the three corners in the list of points
        std::int32_t b;         // 04
        std::int32_t c;         // 08
        std::int32_t material;  // 0C
    };

    hkArray<hkVector4> vertices;   // 00
    hkArray<Triangle>  triangles;  // 10
};
static_assert(sizeof(hkGeometry::Triangle) == 0x10, "hkGeometry::Triangle size");
static_assert(offsetof(hkGeometry, triangles) == 0x10, "hkGeometry::triangles offset");
