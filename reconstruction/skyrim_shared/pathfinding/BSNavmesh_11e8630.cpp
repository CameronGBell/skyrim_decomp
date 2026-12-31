// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names; community headers; permitted sibling game code (fo4-private) and names of the 2013 symbol map (tesv-2013-map), both through the merged bscore/BSTArray_ce0a20.h; sibling source f4_decomp, for names and cited resemblances).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: matches only under the fast floating-point recipe.
// Names as labelled in the header; Include, its parameters, kEdges, kSides, kFloatMax and the local variables: GUESS(low)
// 0x11e8630 BSNavmesh::FindTrianglesInObstacle
// CI hash: 0x11e8630 ?FindTrianglesInObstacle@BSNavmesh@@QEBAXAEBV?$NiPointer@VBSNavmeshObstacleData@@@@AEBUNiPoint3@@AEAV?$BSTArray@GVBSTArrayHeapAllocator@@@@@Z
// Adapted bodies: none in this file; BSTArray::Add and BSTArray::ConstructItems are declared in the header
#include "BSNavmesh_11e8630.h"

namespace
{
    // The largest finite float.
    constexpr float kFloatMax = 3.402823466e+38f;

    // The edges of a triangle and the sides of an obstacle's floor.
    constexpr unsigned int kEdges = 3;
    constexpr unsigned int kSides = 4;

    // Widens a box so that it holds a point.
    inline void Include(NiPoint3& a_min, NiPoint3& a_max, const NiPoint3& a_point)
    {
        if (a_min.x >= a_point.x) {
            a_min.x = a_point.x;
        }
        if (a_min.y >= a_point.y) {
            a_min.y = a_point.y;
        }
        if (a_min.z >= a_point.z) {
            a_min.z = a_point.z;
        }
        if (a_max.x <= a_point.x) {
            a_max.x = a_point.x;
        }
        if (a_max.y <= a_point.y) {
            a_max.y = a_point.y;
        }
        if (a_max.z <= a_point.z) {
            a_max.z = a_point.z;
        }
    }
}

// Looks at the triangles in every grid square under the obstacle. A triangle is listed when its middle lies in the obstacle's
// box, when it lies under the obstacle's center, or when one of its edges crosses a side of the box at the right height.
void BSNavmesh::FindTrianglesInObstacle(const NiPointer<BSNavmeshObstacleData>& a_obstacle, const NiPoint3& a_margin, BSTArray<unsigned short, BSTArrayHeapAllocator>& a_triangles) const
{
    unsigned int firstColumn, firstRow, lastColumn, lastRow;
    meshGrid.FindCell(a_obstacle->worldBox.min, firstColumn, firstRow);
    meshGrid.FindCell(a_obstacle->worldBox.max, lastColumn, lastRow);

    // The floor of the box, widened by the margin, in the obstacle's own axes.
    const NiPoint3 corners[kSides] = {
        NiPoint3(a_obstacle->localBox.min.x - a_margin.x, a_obstacle->localBox.min.y - a_margin.y, a_obstacle->localBox.min.z),
        NiPoint3(a_obstacle->localBox.min.x - a_margin.x, a_obstacle->localBox.max.y + a_margin.y, a_obstacle->localBox.min.z),
        NiPoint3(a_obstacle->localBox.max.x + a_margin.x, a_obstacle->localBox.max.y + a_margin.y, a_obstacle->localBox.min.z),
        NiPoint3(a_obstacle->localBox.max.x + a_margin.x, a_obstacle->localBox.min.y - a_margin.y, a_obstacle->localBox.min.z)
    };
    const float above = g_maxDeltaUp20d4d68;
    const float below = g_maxDeltaDown20d4d80;

    for (unsigned int row = firstRow; row <= lastRow; ++row) {
        for (unsigned int column = firstColumn; column <= lastColumn; ++column) {
            const BSNavmeshGrid::Cell* const cell = meshGrid.GetCell(column, row);
            if (!cell) {
                continue;
            }
            for (unsigned int i = 0; i < cell->QSize(); ++i) {
                if (a_triangles.Find(cell->QItems()[i]) != BSTArrayBase::kNoIndex) {
                    continue;
                }
                const BSNavmeshTriangle& triangle = triangles.QItems()[cell->QItems()[i]];
                if (triangle.IsOverlapping()) {
                    continue;
                }

                // The bounds of the triangle, stretched by the allowed heights.
                NiPoint3 boxMin(kFloatMax, kFloatMax, kFloatMax);
                NiPoint3 boxMax(-kFloatMax, -kFloatMax, -kFloatMax);
                Include(boxMin, boxMax, vertices.QItems()[triangle.QVertex(0)]);
                Include(boxMin, boxMax, vertices.QItems()[triangle.QVertex(1)]);
                Include(boxMin, boxMax, vertices.QItems()[triangle.QVertex(2)]);
                boxMax.z += above;
                boxMin.z -= below;
                if (!g_pathing31ec8d8->BoxesOverlap(a_obstacle->worldBox.min - a_margin, a_obstacle->worldBox.max + a_margin, boxMin, boxMax)) {
                    continue;
                }

                bool                                     touches = false;
                FindTriangleForLocationFilterCheckDeltaZ filter(above, below);
                float                                    distance;
                if (IsPointInBox(TriangleCenter(cell->QItems()[i]), a_obstacle, above, below) ||
                    TestTriangle(cell->QItems()[i], a_obstacle->center, filter, distance)) {
                    touches = true;
                } else {
                    for (unsigned int edge = 0; edge < kEdges && !touches; ++edge) {
                        unsigned int nextEdge = edge + 1;
                        if (edge == kEdges - 1) {
                            nextEdge = 0;
                        }
                        // The edge seen from the obstacle.
                        const NiPoint3 startOffset = vertices.QItems()[triangle.QVertex(edge)] - a_obstacle->center;
                        const NiPoint3 start = startOffset * a_obstacle->orientation;
                        const NiPoint3 endOffset = vertices.QItems()[triangle.QVertex(nextEdge)] - a_obstacle->center;
                        const NiPoint3 end = endOffset * a_obstacle->orientation;
                        for (unsigned int side = 0; side < kSides && !touches; ++side) {
                            const unsigned int nextSide = side == kSides - 1 ? 0 : side + 1;
                            const NiPoint3& corner = corners[side];
                            const NiPoint3& nextCorner = corners[nextSide];
                            NiPoint3        crossing = g_pointOrigin331c458;
                            if (FindCrossing11fb320(start, end, corner, nextCorner, crossing)) {
                                const float height = a_obstacle->WorldHeight(crossing);
                                touches = height >= a_obstacle->worldBox.min.z - above - a_margin.z &&
                                          height <= a_obstacle->worldBox.max.z + below + a_margin.z;
                            }
                        }
                    }
                }
                if (touches) {
                    a_triangles.Add(cell->QItems()[i]);
                }
            }
        }
    }
}
