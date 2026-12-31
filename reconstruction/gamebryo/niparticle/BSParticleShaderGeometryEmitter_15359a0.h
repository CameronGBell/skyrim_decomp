// Source exposure: mixed (CrashLogger PDB names; community declarations; sibling source; image run-time type information; the pinned image listing; the sources NiNode_ee1330.h and BSTArray_3c39c0.h name).
// Code origin: original reconstruction from the pinned image listing, except the adapted body below; the layouts follow the labelled declarations, and the coding of the vertex description follows unmapped/support/FreeFunction_1015ca0.h, labelled there.
// Adapted bodies: GetVertexSize, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_1_f4.cpp:72, CC0-1.0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleShaderGeometryEmitter, BSParticleShaderObjectEmitter: EXE_RTTI
// BSParticleShaderEmitter, GeneratePositionAndDirection, UnitizeVector2b6540, RandomUnit, RandomSymmetric, rand: from gamebryo/niparticle/BSParticleShaderRayEmitter_15362b0.h, labelled there
// NiAVObject, NiNode, NiPoint3, NiMatrix3, NiTransform, NiPointer: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// BSTArray: from bscore/BSTArray_3c39c0.h, labelled there
// targetRoot, boundsObject, BSFlattenedBoneTree, numBones, numPopulatedBones, boneEntries, BoneEntry, BoneEntry::local, BoneEntry::world, parentIndex, childCount, nextSiblingIndex, BoneEntry::node, nodeName, BSGraphics, TriShape, vertexBuffer, indexBuffer, vertexDesc, refCount, rawVertexData, rawIndexData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGeometry, BSTriShape, AsTriShape, rendererData, triangleCount, vertexCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VertexDescEntry, Position, TexCoord0, TexCoord1, Normal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_1_f4.cpp:72
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_3_o2.cpp:847
// BoneReference, BoneReference::node, BoneReference::index, GetWorldTranslate, GetWorldRotate, BoneSegment, start, end, EmitterObject, geometry, bones, objects: GUESS(low); named for what the code does with them
// GetVertexSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kHiddenBit, kNotVisibleBit: GUESS(low); the bit numbers of kHidden and kNotVisible in generated/crashlogger_pdb/types/NiAVObjectFlag.h
// BlendPoints, HasAttribute, GetAttributeOffset, UnpackUnit, kStreamFlagBits, kFirstFlagBit, g_identityMatrix20ced98: GUESS(low)
// unk6A, unk110, unk138, unk140, unk1C, unk151, unk15C, a_desc, a_entry, a_value, a_weight1, a_point1, a_weight2, a_point2: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "gamebryo/niparticle/BSParticleShaderRayEmitter_15362b0.h"

extern const NiMatrix3 g_identityMatrix20ced98;  // rva: 0x20ced98

namespace BSGraphics
{
// The attributes of a vertex, in the order of their flags in the vertex description.
enum VertexDescEntry
{
    Position,
    TexCoord0,
    TexCoord1,
    Normal
};

// The buffers of a mesh, with the copy of its vertices that stays in main memory.
struct TriShape
{
    void*          vertexBuffer;   // 00
    void*          indexBuffer;    // 08
    std::uint64_t  vertexDesc;     // 10
    std::uint32_t  refCount;       // 18
    std::uint32_t  unk1C;          // 1C
    std::uint8_t*  rawVertexData;  // 20
    std::uint16_t* rawIndexData;   // 28
};
static_assert(sizeof(TriShape) == 0x30, "TriShape size");

// The size of one vertex in bytes.
inline std::uint32_t GetVertexSize(std::uint64_t a_desc)
{
    return static_cast<std::uint32_t>((a_desc << 2) & 0x3C);
}

// Whether a vertex has an attribute, in the static or in the dynamic stream.
inline bool HasAttribute(std::uint64_t a_desc, VertexDescEntry a_entry)
{
    constexpr std::uint32_t kFirstFlagBit = 44;
    constexpr std::uint32_t kStreamFlagBits = 10;
    return (a_desc & ((1ull << (kFirstFlagBit + a_entry)) | (1ull << (kFirstFlagBit + kStreamFlagBits + a_entry)))) != 0;
}

// The place of an attribute in a vertex, in bytes.
inline std::uint32_t GetAttributeOffset(std::uint64_t a_desc, VertexDescEntry a_entry)
{
    return static_cast<std::uint32_t>((a_desc >> (4 * a_entry + 2)) & 0x3C);
}
}

// Turns a packed byte of a vertex normal into a number from -1 to 1.
inline float UnpackUnit(std::uint8_t a_value)
{
    return a_value * (2.0f / 255.0f) - 1.0f;
}

// The sum of two points, each with its own weight.
inline NiPoint3 BlendPoints(float a_weight1, const NiPoint3& a_point1, float a_weight2, const NiPoint3& a_point2)
{
    return a_point1 * a_weight1 + a_point2 * a_weight2;
}

class BSGeometry : public NiAVObject
{
public:
    // Bits of the object flags that keep it from being drawn.
    static constexpr std::uint32_t kHiddenBit = 0;
    static constexpr std::uint32_t kNotVisibleBit = 20;

    std::uint8_t          unk110[0x28];  // 110
    BSGraphics::TriShape* rendererData;  // 138
    void*                 unk140;        // 140
    std::uint64_t         vertexDesc;    // 148
    std::uint8_t          type;          // 150
    std::uint8_t          unk151[7];     // 151
};
static_assert(offsetof(BSGeometry, rendererData) == 0x138, "BSGeometry::rendererData offset");
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

class BSTriShape : public BSGeometry
{
public:
    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
    std::uint32_t unk15C;         // 15C
};
static_assert(offsetof(BSTriShape, vertexCount) == 0x15A, "BSTriShape::vertexCount offset");
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

struct BoneEntry
{
    NiTransform   local;             // 00
    NiTransform   world;             // 34
    std::int16_t  parentIndex;       // 68
    std::int16_t  unk6A;             // 6A
    std::uint16_t childCount;        // 6C
    std::int16_t  nextSiblingIndex;  // 6E
    NiAVObject*   node;              // 70
    const char*   nodeName;          // 78
};
static_assert(sizeof(BoneEntry) == 0x80, "BoneEntry size");

// A node that keeps its bones in one flat array instead of as child nodes.
class BSFlattenedBoneTree : public NiNode
{
public:
    std::uint32_t numBones;           // 128
    std::uint32_t numPopulatedBones;  // 12C
    BoneEntry*    boneEntries;        // 130
    std::uint8_t  unk138[0x30];       // 138
};
static_assert(offsetof(BSFlattenedBoneTree, boneEntries) == 0x130, "boneEntries offset");
static_assert(sizeof(BSFlattenedBoneTree) == 0x168, "BSFlattenedBoneTree size");

// One bone: a scene node of its own, or an entry of a flattened bone tree when the index is not negative.
struct BoneReference
{
    // The place of the bone in the world; the origin when there is no bone.
    const NiPoint3& GetWorldTranslate() const;  // callee at 0x1536850

    // The rotation of the bone in the world; the identity when there is no bone.
    const NiMatrix3& GetWorldRotate() const
    {
        const NiMatrix3* rotate = &g_identityMatrix20ced98;
        if (node) {
            if (index >= 0) {
                const BoneEntry& entry = static_cast<const BSFlattenedBoneTree*>(node._ptr)->boneEntries[index];
                rotate = entry.node ? &entry.node->world.rotate : &entry.world.rotate;
            } else {
                rotate = &node->world.rotate;
            }
        }
        return *rotate;
    }

    NiPointer<NiAVObject> node;   // 00
    std::int32_t          index;  // 08
};
static_assert(sizeof(BoneReference) == 0x10, "BoneReference size");

// The stretch between a bone and the one above it, along which particles start.
struct BoneSegment
{
    BoneReference start;  // 00
    BoneReference end;    // 10
};
static_assert(sizeof(BoneSegment) == 0x20, "BoneSegment size");

// A geometry that gives off particles, with the bone segments of its skin.
struct EmitterObject
{
    NiPointer<BSGeometry> geometry;  // 00
    BSTArray<BoneSegment> bones;     // 08
};
static_assert(sizeof(EmitterObject) == 0x20, "EmitterObject size");

class BSParticleShaderObjectEmitter : public BSParticleShaderEmitter
{
public:
    NiPointer<NiAVObject> targetRoot;    // ED0
    NiPointer<NiAVObject> boundsObject;  // ED8
};
static_assert(sizeof(BSParticleShaderObjectEmitter) == 0xEE0, "BSParticleShaderObjectEmitter size");

// Emits particles from the surface or the bones of a set of geometries.
class BSParticleShaderGeometryEmitter : public BSParticleShaderObjectEmitter
{
public:
    bool GeneratePositionAndDirection(bool a_worldSpace, NiPoint3& a_position, NiPoint3& a_direction) override;  // 03, compared: 0x15359a0

    BSTArray<EmitterObject> objects;  // EE0
};
static_assert(offsetof(BSParticleShaderGeometryEmitter, objects) == 0xEE0, "objects offset");
static_assert(sizeof(BSParticleShaderGeometryEmitter) == 0xEF8, "BSParticleShaderGeometryEmitter size");
