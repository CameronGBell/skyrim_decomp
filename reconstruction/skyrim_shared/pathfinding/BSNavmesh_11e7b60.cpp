// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; run-time type information; community headers; sibling sources and symbol names through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11e7b60 BSNavmesh_11e7b60::FindTrianglesUnderObstacle
// CI hash: 0x11e7b60 ?FindTrianglesUnderObstacle@BSNavmesh_11e7b60@@QEBAXAEBV?$NiPointer@VBSNavmeshObstacleData_11e7b60@@@@AEBUNiPoint3@@AEAVTriangleIndexArray_11e7b60@@@Z
// Adapted bodies: Find and Add in the header, from this repository's skyrim_shared/pathfinding/BSNavmesh_11e68e0.h
// Local names: GUESS(low)
#include "BSNavmesh_11e7b60.h"

// Lists the triangles that an obstacle covers when its bounds grow by a margin. Only the grid cells under the
// obstacle are searched. A triangle counts when its middle lies in the obstacle, when the obstacle's middle lies over
// it, or when one of its edges crosses an edge of the obstacle's outline at a height that the obstacle reaches.
void BSNavmesh_11e7b60::FindTrianglesUnderObstacle(const NiPointer<BSNavmeshObstacleData_11e7b60>& a_obstacle, const NiPoint3& a_margin,
    TriangleIndexArray_11e7b60& a_triangles) const
{
    std::uint32_t firstColumn;
    std::uint32_t firstRow;
    std::uint32_t lastColumn;
    std::uint32_t lastRow;
    meshGrid.FindCell(a_obstacle->boundMin, firstColumn, firstRow);
    meshGrid.FindCell(a_obstacle->boundMax, lastColumn, lastRow);

    const NiPoint3 outline[4] = {
        NiPoint3(a_obstacle->localMin.x - a_margin.x, a_obstacle->localMin.y - a_margin.y, a_obstacle->localMin.z),
        NiPoint3(a_obstacle->localMin.x - a_margin.x, a_obstacle->localMax.y + a_margin.y, a_obstacle->localMin.z),
        NiPoint3(a_obstacle->localMax.x + a_margin.x, a_obstacle->localMax.y + a_margin.y, a_obstacle->localMin.z),
        NiPoint3(a_obstacle->localMax.x + a_margin.x, a_obstacle->localMin.y - a_margin.y, a_obstacle->localMin.z)
    };

    const float maxDeltaUp = g_tolerance20d4d68;
    const float maxDeltaDown = g_tolerance20d4d80;
    for (std::uint32_t row = firstRow; row <= lastRow; ++row) {
        for (std::uint32_t column = firstColumn; column <= lastColumn; ++column) {
            const NavmeshArray_11e7b60<std::uint16_t>* cell = meshGrid.GetCell(column, row);
            if (!cell) {
                continue;
            }
            for (std::uint32_t i = 0; i < cell->size; ++i) {
                if (a_triangles.Find((*cell)[i]) != TriangleIndexArray_11e7b60::kNoIndex) {
                    continue;
                }
                const BSNavmeshTriangle_11e7b60& triangle = triangles[(*cell)[i]];
                if (triangle.TestFlag(BSNavmeshTriangle_11e7b60::kOverlappingBit)) {
                    continue;
                }

                NiPoint3 triangleMin(FLT_MAX, FLT_MAX, FLT_MAX);
                NiPoint3 triangleMax(-FLT_MAX, -FLT_MAX, -FLT_MAX);
                ExtendBox_11e7b60(triangleMin, triangleMax, vertices[triangle.vertices[0]]);
                ExtendBox_11e7b60(triangleMin, triangleMax, vertices[triangle.vertices[1]]);
                ExtendBox_11e7b60(triangleMin, triangleMax, vertices[triangle.vertices[2]]);
                triangleMax.z += maxDeltaUp;
                triangleMin.z -= maxDeltaDown;
                if (!g_pathing31ec8d8->BoxesOverlap(a_obstacle->boundMin - a_margin, a_obstacle->boundMax + a_margin, triangleMin, triangleMax)) {
                    continue;
                }

                bool                                             covered = false;
                FindTriangleForLocationFilterCheckDeltaZ_11e7b60 filter(maxDeltaUp, maxDeltaDown);
                float                                            deltaZ;
                if (IsPointInBox(GetTriangleCenter((*cell)[i]), a_obstacle, maxDeltaUp, maxDeltaDown) ||
                    TestTriangle((*cell)[i], a_obstacle->center, filter, deltaZ)) {
                    covered = true;
                } else {
                    for (std::uint32_t edge = 0; edge < 3 && !covered; ++edge) {
                        std::uint32_t nextEdge = edge + 1;
                        if (edge == 2) {
                            nextEdge = 0;
                        }

                        // Both ends of the edge, seen from the obstacle.
                        NiPoint3      offset;
                        std::uint16_t vertexIndex = triangle.vertices[edge];
                        offset = vertices[vertexIndex] - a_obstacle->center;
                        const NiPoint3 start = offset * a_obstacle->orientation;
                        vertexIndex = triangle.vertices[nextEdge];
                        offset = vertices[vertexIndex] - a_obstacle->center;
                        const NiPoint3 end = offset * a_obstacle->orientation;

                        for (std::uint32_t side = 0; side < 4 && !covered; ++side) {
                            std::uint32_t nextSide = side + 1;
                            if (side == 3) {
                                nextSide = 0;
                            }
                            const NiPoint3& sideStart = outline[side];
                            const NiPoint3& sideEnd = outline[nextSide];
                            NiPoint3        crossing = g_zeroPoint331c458;
                            if (SegmentsCross_11fb320(start, end, sideStart, sideEnd, crossing)) {
                                const float height = a_obstacle->WorldHeight(crossing);
                                covered = height >= a_obstacle->boundMin.z - maxDeltaUp - a_margin.z &&
                                          height <= a_obstacle->boundMax.z + maxDeltaDown + a_margin.z;
                            }
                        }
                    }
                }
                if (covered) {
                    a_triangles.Add((*cell)[i]);
                }
            }
        }
    }
}
