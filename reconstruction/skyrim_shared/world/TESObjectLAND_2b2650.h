// Source exposure: mixed (the public Fallout 4 and New Vegas sibling decompilations; community declarations; the image's run-time type information; the pinned image listing; the sources of the included merged headers).
// Code origin: the bodies follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_5_o2.cpp:235 (TESObjectLAND::RunGeometryEnum)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_7_o2.cpp:116 (TESObjectLAND::RunGeometryEnumBlock)
// Adapted bodies: TESObjectLAND::RunGeometryEnum with a bound, TESObjectLAND::RunGeometryEnumBlock, NiNode::GetLandGeometry, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// TESObjectLAND, TESObjectLAND::data, TESObjectLAND::parentCell, TESObjectLAND::queuedTextures, TESObjectLAND::loadedData, LoadedLandData, LoadedLandData::mesh, LoadedLandData::heights, LoadedLandData::percents, LoadedLandData::defQuadTextures, LoadedLandData::quadTextures, OBJ_LAND, OBJ_LAND::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectCELL, TESLandTexture, QueuedFile: EXE_RTTI
// TESObjectLAND_GetMainTexture (TESObjectLAND::GetMainTexture here), TESObjectLAND_GetTexture (TESObjectLAND::GetTexture here), TESObjectLAND_GetDefaultTexture (TESObjectLAND::GetDefaultTexture here): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the class name is the prefix of each name there
// GetTexturePercent, kBlockCount, kVertexCount, kStoredLayers, kReadableLayers: as in the merged skyrim_shared/world/TESObjectLAND_2aaf00.h, labelled there
// a_vertex, a_layer, unk2D48: GUESS(low)
// RunGeometryEnum, RunGeometryEnumBlock, GetLandGeometry, TestIntersect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiBound, NiBound::center, NiBound::radius, NiNode, NiNode::children, NiAVObject, NiAVObject::worldBound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSGeometry: EXE_RTTI STANDIN
// radiusBits: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged gamebryo/nimain/NiAVObject_675110.h
// g_zeroPoint331c458: GUESS(low); the name merged units use
// GeometryVisitor, kDataLoaded, a_block, a_bound, a_center, a_context, a_radius, a_visitor, a_time, a_first, a_firstVelocity, a_second, a_secondVelocity, geometry, geometryBound, meshBound, NiAVObject::unk030: GUESS(low)
// NiTObjectArray, GetAt, NiPointer, NiObjectNET, NiPoint3, TESForm, TESChildCell: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiObjectNET.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "gamebryo/nimain/NiPointer_194880.h"
#include "gamebryo/nimain/NiTArray_150ed00.h"
#include "skyrim_shared/forms/TESChildCell.h"
#include "skyrim_shared/forms/TESForm.h"

class QueuedFile;
class TESLandTexture;
class TESObjectCELL;

// A sphere around an object. TestIntersect is the one of the merged gamebryo/nimain/NiBound_efeca0.h; the radius has the integer view
// that the merged NiTransform_73c5c0.h and NiAVObject_675110.h give it.
struct NiBound
{
    // Whether two moving spheres touch within the time span.
    static bool TestIntersect(float a_time, const NiBound& a_first, const NiPoint3& a_firstVelocity, const NiBound& a_second, const NiPoint3& a_secondVelocity);  // callee at 0xefee60

    NiPoint3 center;  // 00
    union
    {
        float        radius;      // 0C
        std::int32_t radiusBits;  // 0C; the same four bytes, read as an integer
    };
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

// Partial view: the bound.
class NiAVObject : public NiObjectNET
{
public:
    std::uint8_t  unk030[0xB4];  // 030
    NiBound       worldBound;    // 0E4
    std::uint32_t unk0F4[7];     // 0F4
};
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class BSGeometry : public NiAVObject
{
};

// Partial view: the children.
class NiNode : public NiAVObject
{
public:
    // The shape of the land hangs first under the node of its quarter.
    BSGeometry* GetLandGeometry() const { return static_cast<BSGeometry*>(children.GetAt(0).get()); }

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

struct OBJ_LAND
{
    std::uint32_t flags;  // 0
};

extern const NiPoint3 g_zeroPoint331c458;  // rva: 0x331c458

using GeometryVisitor = void (*)(BSGeometry* a_geometry, void* a_context);

// The ground of one exterior cell, in four quarters. Partial view.
class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    enum
    {
        kBlockCount = 4,         // the quarters of a cell
        kVertexCount = 17 * 17,  // the grid points of one quarter
        kStoredLayers = 6,
        kReadableLayers = 5
    };

    struct LoadedLandData
    {
        NiNode*         mesh[kBlockCount];                                   // 0000
        float           heights[kBlockCount][kVertexCount];                  // 0020
        std::uint8_t    percents[kBlockCount][kVertexCount][kStoredLayers];  // 1230
        std::uint8_t    unk2D48[0x1B48];                                     // 2D48
        TESLandTexture* defQuadTextures[kBlockCount];                        // 4890
        TESLandTexture* quadTextures[kBlockCount][kStoredLayers];            // 48B0
    };
    static_assert(offsetof(LoadedLandData, quadTextures) == 0x48B0, "LoadedLandData::quadTextures offset");

    // Shows a visitor the shapes of the land that a sphere touches.
    void RunGeometryEnum(const NiPoint3& a_center, float a_radius, GeometryVisitor a_visitor, void* a_context);  // compared: 0x2b2650
    void RunGeometryEnum(const NiBound& a_bound, GeometryVisitor a_visitor, void* a_context);

    // The same for one quarter.
    void RunGeometryEnumBlock(int a_block, const NiBound& a_bound, GeometryVisitor a_visitor, void* a_context);

    // The texture that covers most of the ground at one grid point.
    TESLandTexture* GetMainTexture(std::uint8_t a_block, std::uint16_t a_vertex) const;  // compared: 0x2aabd0

    float           GetTexturePercent(std::uint8_t a_block, std::uint16_t a_vertex, std::uint16_t a_layer) const;
    TESLandTexture* GetTexture(std::uint8_t a_block, std::uint16_t a_layer) const;
    TESLandTexture* GetDefaultTexture(std::uint8_t a_block) const;

    static constexpr std::uint32_t kDataLoaded = 1 << 3;

    OBJ_LAND        data;            // 28
    TESObjectCELL*  parentCell;      // 30
    QueuedFile*     queuedTextures;  // 38
    LoadedLandData* loadedData;      // 40
};
static_assert(offsetof(TESObjectLAND, data) == 0x28, "TESObjectLAND::data offset");
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "TESObjectLAND::loadedData offset");

inline void TESObjectLAND::RunGeometryEnumBlock(int a_block, const NiBound& a_bound, GeometryVisitor a_visitor, void* a_context)
{
    if (data.flags & kDataLoaded) {
        BSGeometry* const geometry = loadedData->mesh[a_block]->GetLandGeometry();
        const NiBound     geometryBound = geometry->worldBound;
        if (NiBound::TestIntersect(0.0f, a_bound, g_zeroPoint331c458, geometryBound, g_zeroPoint331c458)) {
            a_visitor(geometry, a_context);
        }
    }
}

inline void TESObjectLAND::RunGeometryEnum(const NiBound& a_bound, GeometryVisitor a_visitor, void* a_context)
{
    if (data.flags & kDataLoaded) {
        for (int block = 0; block < kBlockCount; ++block) {
            const NiBound meshBound = loadedData->mesh[block]->worldBound;
            if (NiBound::TestIntersect(0.0f, a_bound, g_zeroPoint331c458, meshBound, g_zeroPoint331c458)) {
                RunGeometryEnumBlock(block, a_bound, a_visitor, a_context);
            }
        }
    }
}
