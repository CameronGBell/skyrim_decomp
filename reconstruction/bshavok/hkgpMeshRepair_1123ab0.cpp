// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1123ab0 hkgpMeshRepair::Rebuild
// CI hash: 0x1123ab0 ?Rebuild@hkgpMeshRepair@@SAXAEAUGeometryLists@@@Z
// Adapted bodies: none
#include "hkgpMeshRepair_1123ab0.h"

// Runs the geometry through a work mesh and back.
void hkgpMeshRepair::Rebuild(GeometryLists& a_geometry)
{
    hkgpMesh mesh;
    mesh.Append(&a_geometry, g_identityTransform, -1, false, false);
    a_geometry.numTriangles = 0;
    a_geometry.numVertices = 0;
    mesh.Fetch(&a_geometry, 0);
}
