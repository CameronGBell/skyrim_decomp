// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11e1ee0 BSNavmesh::RemoveTrianglesFromGrid
// CI hash: 0x11e1ee0 ?RemoveTrianglesFromGrid@BSNavmesh@@QEAA_NGG@Z
// kNavmeshContext, Smaller, Larger, a_left, a_right, minX, minY, maxX, maxY, firstColumn, firstRow, lastColumn, lastRow, index, corner, vertex, row, column, cell: GUESS(low)
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:25431 resembles Smaller (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:16 resembles Smaller (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140660000_8_f2.cpp:17 resembles Larger (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
#include "BSNavmesh_11e1ee0.h"

#include <cfloat>

namespace
{
    // The allocation context of navigation mesh edits.
    constexpr std::uint32_t kNavmeshContext = 0x4C;

    // The lower of two coordinates.
    inline float Smaller(float a_left, float a_right) { return a_left < a_right ? a_left : a_right; }

    // The higher of two coordinates.
    inline float Larger(float a_left, float a_right) { return a_left > a_right ? a_left : a_right; }
}

// Takes a range of triangles out of the grid. NOTE: a square that does not list the triangle is not handled; the search result is used untested.
bool BSNavmesh::RemoveTrianglesFromGrid(std::uint16_t a_first, std::uint16_t a_last)
{
    AutoMemContext context(kNavmeshContext);

    for (std::uint16_t index = a_first; index <= a_last; ++index) {
        const BSNavmeshTriangle& triangle = triangles[index];
        float minX = FLT_MAX;
        float minY = FLT_MAX;
        float maxX = -FLT_MAX;
        float maxY = -FLT_MAX;
        for (std::uint32_t corner = 0; corner < 3; ++corner) {
            const BSNavmeshVertex& vertex = vertices[triangle.vertices[corner]];
            minX = Smaller(vertex.x, minX);
            maxX = Larger(vertex.x, maxX);
            minY = Smaller(vertex.y, minY);
            maxY = Larger(vertex.y, maxY);
        }

        std::uint32_t firstColumn, firstRow;
        meshGrid.GetCell(minX, minY, firstColumn, firstRow);
        std::uint32_t lastColumn, lastRow;
        meshGrid.GetCell(maxX, maxY, lastColumn, lastRow);

        for (std::uint32_t row = firstRow; row <= lastRow; ++row) {
            for (std::uint32_t column = firstColumn; column <= lastColumn; ++column) {
                NavmeshCellTriangles11e1ee0& cell = meshGrid.gridData[row * meshGrid.gridSize + column];
                cell.RemoveFast(cell.Find(index));
            }
        }
    }
    return true;
}
