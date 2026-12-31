// Source exposure: mixed (the sibling decompilation; the pinned image listing and its run-time type information; through the included merged headers, the sources named there).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a90000_a_o2.cpp:185
// hkxMeshSection: EXE_RTTI
// hkxMeshSection::collectVertexPositions, hkxVertexBuffer, hkxVertexDescription, ElementDecl, getElementDecl, getVertexDataPtr, usage, vertexBuffer, getVertexDesc, getNumVertices, buffer, positionDecl, numVerts, vertexData, oldSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// byteStride, i, newSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// byteOffset, type, numElements, decls: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_verticesInOut, description, unk00, unk64, a_usage, a_index, a_decl, numFound, kPositionUsage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkArray.h"
#include "hkRefPtr.h"
#include "hkbNode.h"
#include "hkVector4.h"

// Says where each part of a vertex lies.
class hkxVertexDescription
{
public:
    // One part of a vertex, such as its position.
    struct ElementDecl
    {
        std::uint32_t byteOffset;   // 00
        std::uint16_t type;         // 04
        std::uint16_t usage;        // 06
        std::uint32_t byteStride;   // 08
        std::uint8_t  numElements;  // 0C
    };

    // The description of the a_index-th part with the given usage, or null.
    const ElementDecl* getElementDecl(std::uint16_t a_usage, int a_index) const
    {
        int numFound = 0;
        for (int i = 0; i < decls._size; ++i) {
            if (decls._data[i].usage == a_usage) {
                if (numFound == a_index) {
                    return &decls._data[i];
                }
                ++numFound;
            }
        }
        return nullptr;
    }

    hkArray<ElementDecl> decls;  // 00
};

// Partial view of hkxVertexBuffer: the vertices of a mesh and their description. numVerts and description are named as
// in the merged header unmapped/support/hkxVertexBuffer_ca3b70.h.
class hkxVertexBuffer
{
public:
    const hkxVertexDescription& getVertexDesc() const { return description; }
    int getNumVertices() const { return numVerts; }
    void* getVertexDataPtr(const hkxVertexDescription::ElementDecl& a_decl);  // callee at 0xca3af0

    std::uint8_t         unk00[0x60];  // 00
    int                  numVerts;     // 60
    std::uint8_t         unk64[0x14];  // 64
    hkxVertexDescription description;  // 78
};
static_assert(offsetof(hkxVertexBuffer, numVerts) == 0x60, "number of vertices offset");

// Partial view of hkxMeshSection: the vertex buffer of one section of a mesh.
class hkxMeshSection : public hkReferencedObject
{
public:
    void collectVertexPositions(hkArray<hkVector4>& a_verticesInOut) const;  // compared: 0xcc7630

    hkRefPtr<hkxVertexBuffer> vertexBuffer;  // 10
};
static_assert(offsetof(hkxMeshSection, vertexBuffer) == 0x10, "hkxMeshSection::vertexBuffer offset");
