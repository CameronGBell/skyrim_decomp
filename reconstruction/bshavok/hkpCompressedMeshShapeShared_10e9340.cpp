// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10e9340 hkpCompressedMeshShapeShared::AppendBigTriangles10e9340
// CI hash: 0x10e9340 ?AppendBigTriangles10e9340@hkpCompressedMeshShapeShared@@QEBAXAEAUhkGeometry@@@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Adapted bodies: none
#include "hkpCompressedMeshShapeShared_10e9340.h"

// Triangles do not share corners; a triangle with a transform is moved by it first.
void hkpCompressedMeshShapeShared::AppendBigTriangles10e9340(hkGeometry& a_geometry) const
{
    for (std::int32_t i = 0; i < bigTriangles._size; ++i) {
        const BigTriangle& bigTriangle = bigTriangles._data[i];
        hkVector4          corners[3];
        corners[0] = bigVertices._data[bigTriangle.a];
        corners[1] = bigVertices._data[bigTriangle.b];
        corners[2] = bigVertices._data[bigTriangle.c];
        if (bigTriangle.transform != kNoTransform) {
            // each part is copied as one value of four numbers
            const hkQsTransform& source = transforms._data[bigTriangle.transform];
            hkQsTransform        transform;
            transform.translation.quad = source.translation.quad;
            transform.rotation.quad = source.rotation.quad;
            transform.scale.quad = source.scale.quad;
            StoreTransformed(corners[0], transform, corners[0]);
            StoreTransformed(corners[1], transform, corners[1]);
            StoreTransformed(corners[2], transform, corners[2]);
        }
        const std::int32_t first = a_geometry.vertices._size;
        hkArrayOps::PushBack(a_geometry.vertices, corners[0]);
        hkArrayOps::PushBack(a_geometry.vertices, corners[1]);
        hkArrayOps::PushBack(a_geometry.vertices, corners[2]);
        const hkGeometry::Triangle triangle = { first, first + 1, first + 2, 0 };
        hkArrayOps::PushBack(a_geometry.triangles, triangle);
    }
}
