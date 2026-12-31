// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, community declarations, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e9650 GeometryUtil::Append
// CI hash: 0x10e9650 ?Append@GeometryUtil@@SAXPEAXAEAUhkGeometry@@AEBU2@@Z
// Adapted bodies: none
#include "GeometryUtil_10e9650.h"

// Adds a copy of another geometry; its triangles refer to the added vertices.
void GeometryUtil::Append(void* a_unused, hkGeometry& a_target, const hkGeometry& a_source)
{
    const std::int32_t firstAdded = a_target.triangles._size;
    const std::int32_t offset = a_target.vertices._size;
    AppendTrianglesTo(a_target.triangles, hkContainerHeapAllocator::getAllocator(), a_source.triangles._data, a_source.triangles._size);
    for (std::int32_t i = firstAdded; i < a_target.triangles._size; i++) {
        a_target.triangles._data[i].a += offset;
        a_target.triangles._data[i].b += offset;
        a_target.triangles._data[i].c += offset;
    }
    AppendVerticesTo(a_target.vertices, hkContainerHeapAllocator::getAllocator(), a_source.vertices._data, a_source.vertices._size);
}
