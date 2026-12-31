// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0x11e0d70 BSNavmesh::FlipTriangle
// CI hash: 0x11e0d70 ?FlipTriangle@BSNavmesh@@QEAAXG@Z
// Adapted bodies: none
#include "BSNavmesh_11e0d70.h"

// Swaps the first two corners, and with them everything stored for the first two edges.
void BSNavmesh::FlipTriangle(std::uint16_t a_triangle)
{
    BSNavmeshTriangle& triangle = triangles[a_triangle];

    const std::uint16_t secondVertex = triangle.vertices[1];
    triangle.vertices[1] = triangle.vertices[0];
    triangle.vertices[0] = secondVertex;

    std::uint32_t flags = triangle.triangleFlags;
    const bool firstLinked = HasEdgeLink(flags, 0);
    const bool secondLinked = HasEdgeLink(flags, 1);
    const std::uint16_t firstNeighbour = triangle.triangles[0];
    const std::uint16_t secondNeighbour = triangle.triangles[1];

    flags = WithEdgeLink(flags, 1, firstLinked);
    triangle.triangles[1] = firstNeighbour;
    flags = WithEdgeLink(flags, 0, secondLinked);
    triangle.triangles[0] = secondNeighbour;
    triangle.triangleFlags = flags;

    // Both edges now run the other way, so the left and right sides of their cover trade places too.
    if ((flags & kCoverMask) > 0) {
        const std::uint32_t firstCover = flags >> kFirstCoverShift;
        const std::uint32_t secondCover = flags >> kSecondCoverShift;
        triangle.Function11fe0d0(0, secondCover & kCoverHeightMask, (secondCover & kCoverRight) > 0, (secondCover & kCoverLeft) > 0);
        triangle.Function11fe0d0(1, firstCover & kCoverHeightMask, (firstCover & kCoverRight) > 0, (firstCover & kCoverLeft) > 0);
    }
}
