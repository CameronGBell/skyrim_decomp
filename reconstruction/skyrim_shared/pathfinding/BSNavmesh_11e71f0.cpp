// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; community headers; sibling game-code names and bodies through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_7_f5_mbstarray.cpp:86 (BSNavmesh::GetGridIndicesForTriangle)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:25431 resembles Smaller (found by the origin check after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:16 resembles Smaller (found by the origin check after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (found by the origin check after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (found by the origin check after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 resembles Larger (found by the origin check after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Names as labelled in the header; Smaller, Larger: GUESS(low)
// 0x11e71f0 BSNavmesh::GetGridIndicesForTriangle
// CI hash: 0x11e71f0 ?GetGridIndicesForTriangle@BSNavmesh@@QEBAIGAEAV?$BSTArray@IVBSScrapArrayAllocator@@@@@Z
// Adapted bodies: BSNavmesh::GetGridIndicesForTriangle follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSNavmesh_11e71f0.h"

namespace
{
    // The smaller of two indices.
    inline std::uint32_t Smaller(std::uint32_t a_left, std::uint32_t a_right) { return a_left < a_right ? a_left : a_right; }

    // The larger of two indices.
    inline std::uint32_t Larger(std::uint32_t a_left, std::uint32_t a_right) { return a_left > a_right ? a_left : a_right; }
}

// Looks at every square that the bounds of the triangle touch and lists the ones that hold it.
std::uint32_t BSNavmesh::GetGridIndicesForTriangle(std::uint16_t a_triangle, BSTArray<std::uint32_t, BSScrapArrayAllocator>& a_cells) const
{
    const BSNavmeshTriangle& triangle = triangles.QItems()[a_triangle];
    a_cells.Clear();

    std::uint32_t         firstRow = UINT32_MAX;
    std::uint32_t         lastRow = 0;
    std::uint32_t         firstColumn = UINT32_MAX;
    std::uint32_t         lastColumn = 0;
    const NiPoint3* const corners = vertices.QItems();
    const BSNavmeshGrid&  grid = meshGrid;
    for (std::uint32_t i = 0; i < BSNavmeshTriangle::kCornerCount; ++i) {
        const NiPoint3& corner = corners[triangle.vertices[i]];
        std::uint32_t   column, row;
        meshGrid.FindCell(corner, column, row);
        lastRow = Larger(lastRow, row);
        firstRow = Smaller(firstRow, row);
        lastColumn = Larger(lastColumn, column);
        firstColumn = Smaller(firstColumn, column);
    }

    for (std::uint32_t row = firstRow; row < lastRow + 1; ++row) {
        for (std::uint32_t column = firstColumn; column < lastColumn + 1; ++column) {
            if (meshGrid.IsTriangleInGridCell(a_triangle, column, row)) {
                a_cells.AddUnchecked(row * grid.gridSize + column);
            }
        }
    }
    return a_cells.QSize();
}
