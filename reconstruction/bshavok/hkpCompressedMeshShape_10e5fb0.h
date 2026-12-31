// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedMeshShape, BigTriangle, Chunk, SetWeldingInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with the parameters of the function and the members of the three types
// indexMask at 38 and wIndexMask at 3C: OBSERVED; the community declaration gives these offsets but lists the two the other way round
// kNoReference: GUESS(low)
// NextIndex: GUESS(low); as in bshavok/HkpObj_10e67b0.h, which declares this function without naming its owner as the chunk
// vertices, indices, stripLengths, weldingInfo, materialInfo, reference, transformIndex, material, bitsPerIndex, bitsPerWIndex, bigTriangles, chunks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetNextKey, GetChildShape, bigVertices, convexPieces, ConvexPiece, a_oldKey, a_key, a_buffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_index, a_winding: GUESS(low)
// a, b, c: CRASHLOGGER_PDB(59818@2026.10.24)
// pad06, pad58: GUESS(low)
#pragma once

#include "hkpFastMeshShape_c79340.h"

// Partial declaration for this unit: other units of this class still keep their own.
class hkpCompressedMeshShape : public hkpShapeCollection
{
public:
    static constexpr std::uint16_t kNoReference = 0xFFFF;

    struct Chunk
    {
        hkVector4 offset;                     // 00
        hkArray<std::uint16_t> vertices;      // 10
        hkArray<std::uint16_t> indices;       // 20
        hkArray<std::uint16_t> stripLengths;  // 30
        hkArray<std::uint16_t> weldingInfo;   // 40
        std::uint32_t materialInfo;           // 50
        std::uint16_t reference;              // 54
        std::uint16_t transformIndex;         // 56
        std::uint64_t pad58;                  // 58

        // The number of the next triangle after a_index, or -1; whether it is turned over is stored in a_winding.
        std::int32_t NextIndex(std::int32_t a_index, std::int32_t& a_winding) const;  // callee at 0x10e67b0
    };
    static_assert(sizeof(Chunk) == 0x60, "Chunk size");

    class BigTriangle
    {
    public:
        std::uint16_t a;               // 00
        std::uint16_t b;               // 02
        std::uint16_t c;               // 04
        std::uint16_t pad06;           // 06
        std::uint32_t material;        // 08
        std::uint16_t weldingInfo;     // 0C
        std::uint16_t transformIndex;  // 0E
    };
    static_assert(sizeof(BigTriangle) == 0x10, "BigTriangle size");

    void SetWeldingInfo(hkpShapeKey a_key, std::int16_t a_weldingInfo) override;  // 0C

    // A convex part of the mesh; only counted here.
    struct ConvexPiece;

    // Walks the triangles outside the chunks, then those of the chunks, then the convex pieces; flat triangles are passed over.
    hkpShapeKey     GetNextKey(hkpShapeKey a_oldKey) const override;                                     // 03, compared: 0x10e5720
    const hkpShape* GetChildShape(hkpShapeKey a_key, hkpShapeBuffer& a_buffer) const override;  // 05

    std::int32_t bitsPerIndex;          // 30
    std::int32_t bitsPerWIndex;         // 34
    std::int32_t indexMask;             // 38
    std::int32_t wIndexMask;            // 3C
    std::uint8_t unk40[0x48];           // 40
    hkArray<hkVector4> bigVertices;     // 88
    hkArray<BigTriangle> bigTriangles;  // 98
    hkArray<Chunk> chunks;              // A8
    hkArray<ConvexPiece> convexPieces;  // B8
};
static_assert(offsetof(hkpCompressedMeshShape, bigTriangles) == 0x98, "hkpCompressedMeshShape::bigTriangles offset");
static_assert(offsetof(hkpCompressedMeshShape, chunks) == 0xA8, "hkpCompressedMeshShape::chunks offset");
