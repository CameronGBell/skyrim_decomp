// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11e0c50 BSNavmesh::Function11e0c50
// Adapted bodies: none
#include "BSNavmesh_11e0c50.h"

// Adds the neighbour triangle of every edge of the listed triangles that has its flag set.
void BSNavmesh::Function11e0c50(BSTArray<std::uint16_t, BSScrapArrayAllocator>& a_list,
                                BSTArray<std::uint16_t, BSScrapArrayAllocator>& a_out)
{
    for (std::uint32_t i = 0; i < a_list.QSize(); ++i) {
        BSNavmeshTriangle& triangle = triangles[a_list[i]];
        for (std::uint32_t edge = 0; edge < 3; ++edge) {
            if (triangle.triangleFlags & (1u << edge)) {
                const std::uint16_t neighbour = triangle.triangles[edge];
                a_out.AddUnchecked(neighbour);
            }
        }
    }
}
