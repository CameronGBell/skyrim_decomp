// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStream, bhkCompressedMeshShape, hkpMoppBvTreeShape, hkpCompressedMeshShape, bhkBvTreeShape, bhkMoppBvTreeShape: EXE_RTTI STANDIN; only what these functions need is declared
// bhkCompressedMeshShape::data, hkpCompressedMeshShape::userData, hkpCompressedMeshShape::type, hkpCompressedMeshShape::weldingType, hkpMoppBvTreeShape::child: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MeshData, unk00, unkF0, Function10a9c00, ComputeWelding, unk1C, LinkObject, object: GUESS(low); offsets and sizes are from the listing
// Bases left out: bhkCompressedMeshShape (bhkShapeCollection); hkpCompressedMeshShape (hkpShapeCollection); hkpMoppBvTreeShape (hkMoppBvTreeShapeBase); bhkBvTreeShape (bhkShape)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

struct MeshData
{
    std::uint8_t unk00[0xF0];  // 00
    bool         unkF0;        // F0
};

struct bhkCompressedMeshShape
{
    void Function10a9c00();  // callee at 0x10a9c00

    std::uint8_t unk00[0x28];  // 00
    MeshData*    data;         // 28
};

struct hkpMoppBvTreeShape;

struct hkpCompressedMeshShape
{
    void ComputeWelding(const hkpMoppBvTreeShape* a_tree, std::int32_t a_unk2, bool a_unk3, bool a_unk4);  // callee at 0xb37940

    std::uint8_t            unk00[0x10];  // 00
    bhkCompressedMeshShape* userData;     // 10
    std::int32_t            type;         // 18
    std::uint8_t            unk1C[0x28];  // 1C
    std::uint8_t            weldingType;  // 44
};

struct hkpMoppBvTreeShape
{
    std::uint8_t            unk00[0x58];  // 00
    hkpCompressedMeshShape* child;        // 58
};

class bhkBvTreeShape
{
public:
    void LinkObject(NiStream& a_stream);  // callee at 0x1089f80

    std::uint8_t        unk00[0x10];  // 00
    hkpMoppBvTreeShape* object;       // 10
};

class bhkMoppBvTreeShape : public bhkBvTreeShape
{
public:
    void LinkObject(NiStream& a_stream);
};
