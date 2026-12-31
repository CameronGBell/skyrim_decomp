// Source exposure: mixed (CrashLogger PDB names and layout; run-time type information of the image; community and sibling declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11e0480 BSNavmesh::Load
// CI hash: 0x11e0480 ?Load@BSNavmesh@@QEAAXAEAVBSPathingStreamRead@@@Z
// Adapted bodies: none in this file; the array members expanded here are labelled in bscore/BSTArray_ce0a20.h
#include "BSNavmesh_11e0480.h"

// Reads the version, the cell, the five lists, each after its length, and the grid.
void BSNavmesh::Load(BSPathingStreamRead& a_stream)
{
    AutoMemContext context(kNavmeshLoadContext);

    std::uint32_t version = 0;
    a_stream.ReadUInt(version);

    ReadPathingCell11b8ac0(a_stream, parentCell);

    std::uint32_t vertexCount;
    a_stream.ReadUInt(vertexCount);
    vertices.SetSize(vertexCount);
    for (std::uint32_t i = 0; i < vertexCount; ++i) {
        vertices[i].Read(a_stream);
    }

    std::uint32_t triangleCount;
    a_stream.ReadUInt(triangleCount);
    triangles.SetSize(triangleCount);
    for (std::uint32_t i = 0; i < triangleCount; ++i) {
        triangles[i].Read(a_stream);
    }

    std::uint32_t edgeCount;
    a_stream.ReadUInt(edgeCount);
    extraEdgeInfo.SetSize(edgeCount);
    for (std::uint32_t i = 0; i < edgeCount; ++i) {
        extraEdgeInfo[i].Read(a_stream);
    }

    std::uint32_t doorCount;
    a_stream.ReadUInt(doorCount);
    doorPortals.SetSize(doorCount);
    for (std::uint32_t i = 0; i < doorCount; ++i) {
        doorPortals[i].Read(a_stream);
    }

    ReadIndices(a_stream, coverArray);

    meshGrid.Read(a_stream);
}
