// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; community declarations; sibling sources through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_1_f5_mbstarrayheap-bstarray.cpp:223 (BSNavmesh::AddTrianglesToGrid)
// 0x11e1af0 BSNavmesh::AddTrianglesToGrid
// CI hash: 0x11e1af0 ?AddTrianglesToGrid@BSNavmesh@@QEAA_NGG@Z
// Names as labelled in the header; kNavmeshContext, the parameters and the local variables: GUESS(low)
// Adapted bodies: BSNavmesh::AddTrianglesToGrid follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "BSNavmesh_11e1af0.h"

#include <cfloat>

// The allocation context of navigation mesh edits.
static constexpr std::uint32_t kNavmeshContext = 0x4C;

// Finds the bounds of each triangle and appends its index to every grid square from the lowest corner to the highest one.
bool BSNavmesh::AddTrianglesToGrid(std::uint16_t a_first, std::uint16_t a_last)
{
    AutoMemContext context(kNavmeshContext);

    for (std::uint32_t index = a_first; index <= a_last; ++index) {
        const BSNavmeshTriangle& triangle = triangles[static_cast<std::uint16_t>(index)];

        NiPoint3 boundsMin = { FLT_MAX, FLT_MAX, FLT_MAX };
        NiPoint3 boundsMax = { -FLT_MAX, -FLT_MAX, -FLT_MAX };
        for (std::uint32_t corner = 0; corner < BSNavmeshTriangle::kCornerCount; ++corner) {
            const NiPoint3& location = vertices[triangle.vertices[corner]].location;
            if (location.x < boundsMin.x) {
                boundsMin.x = location.x;
            }
            if (location.x > boundsMax.x) {
                boundsMax.x = location.x;
            }
            if (location.y < boundsMin.y) {
                boundsMin.y = location.y;
            }
            if (location.y > boundsMax.y) {
                boundsMax.y = location.y;
            }
        }

        std::uint32_t firstRow, firstColumn;
        meshGrid.GetGridRowAndColumn(boundsMin, firstRow, firstColumn);
        std::uint32_t lastRow, lastColumn;
        meshGrid.GetGridRowAndColumn(boundsMax, lastRow, lastColumn);

        for (std::uint32_t row = firstRow; row <= lastRow; ++row) {
            for (std::uint32_t column = firstColumn; column <= lastColumn; ++column) {
                BSTArray<std::uint16_t, BSTArrayHeapAllocator>* const cell = meshGrid.GetTriangleArray(column, row);
                if (cell) {  // null only for the first square of a grid without cells
                    cell->AddUnchecked(static_cast<std::uint16_t>(index));
                }
            }
        }
    }
    return true;
}
