// Source exposure: mixed (community headers; CrashLogger PDB names and layout sizes; the image's run-time type information; the pinned image listing; merged units of this project; the Fallout 4 sibling only as a resemblance the origin check reports, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_e_f4.cpp:236 resembles TESObjectLAND::GetTexturePercent (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
// Labels: v2
// TESObjectLAND, TESObjectLAND::data, TESLandTexture, TESObjectLAND::parentCell, TESObjectLAND::queuedTextures, TESObjectLAND::loadedData, TESObjectLAND::LoadedLandData, LoadedLandData::mesh, LoadedLandData::heights, LoadedLandData::percents, LoadedLandData::defQuadTextures, LoadedLandData::quadTextures, TESChildCell, TESObjectCELL, QueuedFile, NiNode, NiPoint3, OBJ_LAND, OBJ_LAND::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::GetLandCoords: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger files GetLandCoords under TESObjectCELL, the image calls it with the land as the first argument
// TESObjectLAND::Function2aaa70, TESObjectLAND::GetTexturePercent, TESObjectLAND::GetQuadTexture, TESObjectLAND::GetDefaultQuadTexture, LandCoords, LandCoords::quadrant, LandCoords::offsetX, LandCoords::offsetY, LandCoords::vertex, LandCoords::vertices, LandCoords::upperTriangle, LandCoords::mirrored, LandCoords::unk00, LandCoords::unk24, LandCoords::unk30, LandCoords::unk38, LandCoords::unk39, LandCoords::unk3A, LandCoords::unk3B, LandCoords::unk4E, LoadedLandData::unk2D48, OBJ_LAND::unk01, TESChildCell::vtable, kTextureLayers, kBlendLayers, kVerticesPerQuadrant, kPercentScale, kFullShare, position, mode, texture, coords, total, best, bestLayer, layer, share, quadrant, vertex: GUESS(low)
// TESObjectLAND::GetNormalAtPosition, TESObjectLAND::ComputeNormalAtPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject: EXE_RTTI
// TESObjectLAND::GetGeometryAt, TESObjectLAND::GetHeightAt, height, LoadedLandData::unk4970, LoadedLandData::heightOffset, normal, faceNormal: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../forms/TESForm.h"

class NiAVObject;
class NiNode;
class QueuedFile;

class NiPoint3
{
public:
    float x;
    float y;
    float z;
};

class TESObjectCELL;
class TESLandTexture;

// Where a point lies on the land: the quadrant, the offset inside its grid square and the three
// vertices of the triangle under it.
struct LandCoords
{
    LandCoords() : unk30(nullptr), unk38(false), unk39(false), unk3A(false), unk3B(false) {}

    std::uint8_t  unk00[0x18];
    // 18
    std::int32_t  quadrant;
    float         offsetX;
    float         offsetY;
    std::uint8_t  unk24[0xC];
    // 30
    void*         unk30;
    bool          unk38;
    bool          unk39;
    bool          unk3A;
    bool          unk3B;
    std::uint32_t vertex;
    // 40
    std::int32_t  vertices[3];
    bool          upperTriangle;
    bool          mirrored;
    std::uint8_t  unk4E[0x2];
};
static_assert(0x50 == sizeof(LandCoords), "the land position record");

// Guess: a share is stored as a byte out of 255; all shares of a vertex add up to one.
constexpr float kPercentScale = 1.0f / 255.0f;
constexpr float kFullShare = 1.0f;

static_assert(0x20 == sizeof(TESForm), "the form base");

class TESChildCell
{
public:
    void* vtable;
};

// The land record's data word.
struct OBJ_LAND
{
    std::uint8_t flags;
    std::uint8_t unk01[0x3];
};

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    static constexpr std::uint16_t kVerticesPerQuadrant = 289;
    static constexpr std::uint16_t kTextureLayers = 6;
    // the last layer has no blend share of its own
    static constexpr std::uint16_t kBlendLayers = 5;

    struct LoadedLandData
    {
        NiNode*         mesh[4];
        // 20, the vertex heights of the four quadrants, 17 by 17 each
        float           heights[4 * 289];
        // 1230, the blend share of each texture layer at each vertex
        std::uint8_t    percents[4][kVerticesPerQuadrant][kTextureLayers];
        std::uint8_t    unk2D48[0x1B48];
        // 4890
        TESLandTexture* defQuadTextures[4];
        TESLandTexture* quadTextures[4][kTextureLayers];
        std::uint8_t    unk4970[0x50];
        // 49C0, added to every height
        float           heightOffset;
    };
    static_assert(0x49C0 == offsetof(LoadedLandData, heightOffset), "the height offset");
    static_assert(0x1230 == offsetof(LoadedLandData, percents), "the texture shares");
    static_assert(0x4890 == offsetof(LoadedLandData, defQuadTextures), "the base textures");
    static_assert(0x48B0 == offsetof(LoadedLandData, quadTextures), "the layer textures");

    // The texture that covers most of the land under the point: the strongest layer when it outweighs
    // the base texture, else the base texture of the quadrant.
    TESLandTexture* Function2aaa70(const NiPoint3& position);  // compared: 0x2aaa70

    // The geometry of the quadrant that a point lies in, or null.
    NiAVObject* GetGeometryAt(const NiPoint3& position);  // compared: 0x2b0f50

    // Gives the normal of the land under a point; false when the point is not on the land.
    bool GetNormalAtPosition(const NiPoint3& position, NiPoint3& normal, NiPoint3& faceNormal);  // compared: 0x2b1af0

    // Gives the height of the land under a point, or a default height and false when the point is not on the land.
    bool GetHeightAt(const NiPoint3& position, float& height);  // compared: 0x2b04b0

    // callee at 0x2b1b70, not compared here
    bool ComputeNormalAtPosition(const LandCoords& coords, NiPoint3& normal, NiPoint3& faceNormal);

    // callee at 0x2aeef0, not compared here
    bool GetLandCoords(LandCoords& coords, const NiPoint3& position, std::uint32_t mode);

    // The share of one texture layer at one vertex, from zero to one.
    float GetTexturePercent(std::uint8_t quadrant, std::uint16_t vertex, std::uint16_t layer) const
    {
        float share = 0.0f;
        if (quadrant < 4 && vertex < kVerticesPerQuadrant && layer < kBlendLayers && loadedData) {
            share = static_cast<float>(loadedData->percents[quadrant][vertex][layer]) * kPercentScale;
        }
        return share;
    }

    TESLandTexture* GetQuadTexture(std::uint8_t quadrant, std::uint16_t layer) const
    {
        TESLandTexture* texture = nullptr;
        if (layer < kTextureLayers && loadedData) {
            texture = loadedData->quadTextures[quadrant][layer];
        }
        return texture;
    }

    TESLandTexture* GetDefaultQuadTexture(std::uint8_t quadrant) const
    {
        TESLandTexture* texture = nullptr;
        if (loadedData) {
            texture = loadedData->defQuadTextures[quadrant];
        }
        return texture;
    }

    // 28
    OBJ_LAND        data;
    TESObjectCELL*  parentCell;
    QueuedFile*     queuedTextures;
    // 40
    LoadedLandData* loadedData;
};
static_assert(0x40 == offsetof(TESObjectLAND, loadedData), "the loaded land data");
static_assert(0x48 == sizeof(TESObjectLAND), "the land form");
