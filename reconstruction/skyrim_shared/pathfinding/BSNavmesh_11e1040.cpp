// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing and its run-time type information; CrashLogger PDB layouts; community headers and other sibling sources through the included headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_0_f5_mbstarray-nipoint3copy-nipoint3.cpp:118
// 0x11e1040 BSNavmesh::CreateGrid
// CI hash: 0x11e1040 ?CreateGrid@BSNavmesh@@QEAAXXZ
// Adapted bodies: BSNavmesh::CreateGrid, from the cited file (CC0-1.0); this build does not track the extents of a triangle, does not test the result of ComputeLogicalBounds and gives the filter two limits. Those of the inline helpers are listed in the header.
// CreateGrid, context, tempMin, tempMax, vertCell, verts, bottomLeft, bottomRight, topLeft, topRight, filter, cellEdge0, cellEdge1, triEdge0, triEdge1: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kNavmeshContext, triangleCount, columnLen, rowLen, gridSize, triangleIndex, triangle, minColumn, maxColumn, minRow, maxRow, column, row, deltaZ, intersects, cellEdge, triEdge: GUESS(low)
#include "BSNavmesh_11e1040.h"

#include <cfloat>
#include <cmath>

namespace
{
    // guess: the memory context of the navmesh grids.
    constexpr std::uint32_t kNavmeshContext = 0x4C;
}

// Builds the grid that finds the triangles near a location. A triangle goes into the list of every cell that it
// touches: a cell with one of its corners in it, a cell with a corner under or over it, and a cell whose sides it crosses.
void BSNavmesh::CreateGrid()
{
    AutoMemContext context(kNavmeshContext);

    const std::uint32_t triangleCount = triangles.QSize();
    meshGrid.Clear();
    if (triangleCount == 0) {
        return;
    }

    NiPoint3 tempMin;
    NiPoint3 tempMax;
    ComputeLogicalBounds(tempMin, tempMax);
    meshGrid.SetBoundingExtents(tempMin, tempMax, triangleCount);

    const float         columnLen = meshGrid.columnSectionLen;
    const float         rowLen = meshGrid.rowSectionLen;
    const std::uint32_t gridSize = meshGrid.gridSize;

    NiPoint3 bottomLeft;
    NiPoint3 bottomRight;
    NiPoint3 topLeft;
    NiPoint3 topRight;
    for (std::uint32_t triangleIndex = 0; triangleIndex < triangleCount; ++triangleIndex) {
        const BSNavmeshTriangle& triangle = triangles[static_cast<std::uint16_t>(triangleIndex)];

        // The column and the row of the cell that each corner lies in.
        std::uint32_t vertCell[3][2];
        NiPoint3      verts[3];
        for (int i = 0; i < 3; ++i) {
            verts[i] = vertices[triangle.vertices[i]];
            vertCell[i][0] = static_cast<std::uint32_t>(floorf((verts[i].x - tempMin.x) / columnLen));
            vertCell[i][1] = static_cast<std::uint32_t>(floorf((verts[i].y - tempMin.y) / rowLen));
            if (vertCell[i][0] >= gridSize) {
                vertCell[i][0] = gridSize - 1;
            }
            if (vertCell[i][1] >= gridSize) {
                vertCell[i][1] = gridSize - 1;
            }
        }

        std::uint32_t minColumn = vertCell[0][0];
        std::uint32_t maxColumn = vertCell[0][0];
        std::uint32_t minRow = vertCell[0][1];
        std::uint32_t maxRow = vertCell[0][1];
        for (int i = 1; i < 3; ++i) {
            if (vertCell[i][0] < minColumn) {
                minColumn = vertCell[i][0];
            }
            if (vertCell[i][0] > maxColumn) {
                maxColumn = vertCell[i][0];
            }
            if (vertCell[i][1] < minRow) {
                minRow = vertCell[i][1];
            }
            if (vertCell[i][1] > maxRow) {
                maxRow = vertCell[i][1];
            }
        }

        if (minColumn == maxColumn && minRow == maxRow) {
            GetCell(meshGrid, minColumn, minRow).Add(static_cast<std::uint16_t>(triangleIndex));
            continue;
        }

        for (std::uint32_t column = minColumn; column <= maxColumn; ++column) {
            for (std::uint32_t row = minRow; row <= maxRow; ++row) {
                if ((vertCell[0][0] == column && vertCell[0][1] == row) || (vertCell[1][0] == column && vertCell[1][1] == row) ||
                    (vertCell[2][0] == column && vertCell[2][1] == row)) {
                    GetCell(meshGrid, column, row).Add(static_cast<std::uint16_t>(triangleIndex));
                    continue;
                }

                bottomLeft = meshGrid.GetGridPosition(column, row);
                bottomRight = meshGrid.GetGridPosition(column + 1, row);
                topLeft = meshGrid.GetGridPosition(column, row + 1);
                topRight = meshGrid.GetGridPosition(column + 1, row + 1);

                // NOTE: the last test of the second corner reads the third corner's y, as the game does.
                if ((verts[0].x <= topRight.x && verts[0].y <= topRight.y && verts[0].x >= bottomLeft.x && verts[0].y >= bottomLeft.y) ||
                    (verts[1].x <= topRight.x && verts[1].y <= topRight.y && verts[1].x >= bottomLeft.x && verts[2].y >= bottomLeft.y) ||
                    (verts[2].x <= topRight.x && verts[2].y <= topRight.y && verts[2].x >= bottomLeft.x && verts[2].y >= bottomLeft.y)) {
                    GetCell(meshGrid, column, row).Add(static_cast<std::uint16_t>(triangleIndex));
                    continue;
                }

                const FindTriangleForLocationFilterCheckDeltaZ filter(FLT_MAX, 180.0f);
                float                                          deltaZ;
                if (IsPointInsideTriangle(static_cast<std::uint16_t>(triangleIndex), bottomLeft, filter, deltaZ) ||
                    IsPointInsideTriangle(static_cast<std::uint16_t>(triangleIndex), bottomRight, filter, deltaZ) ||
                    IsPointInsideTriangle(static_cast<std::uint16_t>(triangleIndex), topLeft, filter, deltaZ) ||
                    IsPointInsideTriangle(static_cast<std::uint16_t>(triangleIndex), topRight, filter, deltaZ)) {
                    GetCell(meshGrid, column, row).Add(static_cast<std::uint16_t>(triangleIndex));
                    continue;
                }

                NiPoint3 cellEdge0;
                NiPoint3 cellEdge1;
                NiPoint3 triEdge0;
                NiPoint3 triEdge1;
                bool     intersects = false;
                for (std::uint32_t cellEdge = 0; cellEdge < 4 && !intersects; ++cellEdge) {
                    switch (cellEdge) {
                    case 0:
                        cellEdge0 = bottomLeft;
                        cellEdge1 = bottomRight;
                        break;
                    case 1:
                        cellEdge0 = bottomRight;
                        cellEdge1 = topRight;
                        break;
                    case 2:
                        cellEdge0 = topRight;
                        cellEdge1 = topLeft;
                        break;
                    case 3:
                        cellEdge0 = topLeft;
                        cellEdge1 = bottomLeft;
                        break;
                    }
                    for (int triEdge = 0; triEdge < 3; ++triEdge) {
                        switch (triEdge) {
                        case 0:
                            triEdge0 = verts[0];
                            triEdge1 = verts[1];
                            break;
                        case 1:
                            triEdge0 = verts[1];
                            triEdge1 = verts[2];
                            break;
                        case 2:
                            triEdge0 = verts[2];
                            triEdge1 = verts[0];
                            break;
                        }
                        if (BSNavmeshMath::Find2DIntersection(NiPoint2(cellEdge0.x, cellEdge0.y), NiPoint2(cellEdge1.x, cellEdge1.y),
                                NiPoint2(triEdge0.x, triEdge0.y), NiPoint2(triEdge1.x, triEdge1.y))) {
                            intersects = true;
                            break;
                        }
                    }
                }
                if (intersects) {
                    GetCell(meshGrid, column, row).Add(static_cast<std::uint16_t>(triangleIndex));
                }
            }
        }
    }
}
