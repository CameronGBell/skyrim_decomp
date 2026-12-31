// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations, CrashLogger PDB names, the 2013 sibling symbol map and sibling source similarities).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: the merged units of the same geometry code are built with this compiler and without exceptions.
// 0x1110330 Function1110330
// Adapted bodies: none
#include "GeometryUtil_1110330.h"

// Adds one geometry to another; the added triangles are changed to refer to the added vertices.
void Function1110330(const hkGeometry& a_source, hkGeometry& a_target)
{
    const std::int32_t offset = a_target.vertices._size;
    AppendVerticesTo(a_target.vertices, hkContainerHeapAllocator::getAllocator(), a_source.vertices._data, a_source.vertices._size);

    const hkArray<Triangle>& source = a_source.triangles;
    Triangle* const added = ExpandBy1110330(a_target.triangles, source._size);
    const std::int32_t count = source._size;
    for (std::int32_t i = 0; i < count; i++) {
        added[i] = source._data[i];
        added[i].a += offset;
        added[i].b += offset;
        added[i].c += offset;
    }
}
