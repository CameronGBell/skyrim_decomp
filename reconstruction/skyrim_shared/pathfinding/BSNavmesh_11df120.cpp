// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB layouts; sibling-build symbol names; sibling names through the shared header bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11df120 BSNavmesh::Function11df120
// CI hash: 0x11df120 ?Function11df120@BSNavmesh@@QEAAXG@Z
// Adapted bodies: none
#include "BSNavmesh_11df120.h"

// Removes an extra edge info entry. The last entry takes its place, so edges linked to the removed
// entry lose their link and edges linked to the moved entry are pointed at its new index.
void BSNavmesh::Function11df120(std::uint16_t a_index)
{
    AutoMemContext context(kMemoryContextNavmesh);
    extraEdgeInfo.RemoveFast(a_index, 1);

    const std::uint32_t triangleCount = triangles.QSize();
    for (std::uint32_t i = 0; i < triangleCount; ++i) {
        if (triangles[i].triangleFlags & BSNavmeshTriangle::kAllEdgesExtraInfo) {
            for (std::uint32_t edge = 0; edge < BSNavmeshTriangle::kEdgeCount; ++edge) {
                if (triangles[i].HasExtraInfo(edge)) {
                    if (triangles[i].triangles[edge] == a_index) {
                        triangles[i].ClearExtraInfo(edge);
                    } else if (triangles[i].triangles[edge] == extraEdgeInfo.QSize()) {
                        triangles[i].SetExtraInfo(edge, a_index);
                    }
                }
            }
        }
    }
}
