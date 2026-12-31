// Source exposure: mixed (names and layout shapes from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; CrashLogger PDB names; RTTI names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// TESObjectLAND, TESWorldSpace, TES, NiAVObject, NiNode, BSGeometry, BSShaderProperty, BSLightingShaderMaterialLandscape, NiSourceTexture: EXE_RTTI
// LoadedLandData, mesh, loadedData, terrainOverlayTexture, terrainNoiseTexture, landBlendParams, material, AsGeometry, x, y, z, red, green, blue, alpha, BGSTerrainManager, NiPoint2, NiPoint3, NiColorA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTerrainBlock: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSTerrainNode, nodeState, baseCellX, baseCellY, GetLevel: from skyrim_shared/world/BGSQueuedObjectUpgrade_51ae70.h, labelled there
// childrenSize: from the merged gamebryo/nimain/NiAVObject.h
// cellX, cellY, node, children: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetWorldSpace, Function30db20, GetChunkMaterialTexture, Function511890, g_tes32303b8, g_defaultTexture3336448, g_zeroPoint331c458, g_neutralInput331c658, g_opaqueBlack20ceee0: from the merged units that use them
// GetChunkForPoint: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as the merged BGSTerrainManager_9976d0.h names it
// TESObjectLAND::Function2b2c60, GetAt, shaderProperty, unk120, a_index, a_x, a_y, a_point, a_flag, a_useNormal, unk00, unk20, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06: GUESS(low); names chosen here
// Merged units declare 0x5166e0 as returning a chunk and 0x511520 on a block; both are one object here.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:56886 resembles NiNode::GetAt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/world/BGSQueuedObjectUpgrade_51ae70.h"

class BSGeometry;
class TESWorldSpace;
class BGSTerrainManager;

// A pair of texture offsets.
struct NiPoint2
{
    NiPoint2(float a_x, float a_y) :
        x(a_x), y(a_y)
    {}

    float x;
    float y;
};

// A point in the world.
struct NiPoint3
{
    float x;
    float y;
    float z;
};

// Four values that the material keeps as a color.
struct NiColorA
{
    float red;
    float green;
    float blue;
    float alpha;
};

// A counted texture.
class NiSourceTexture : public NiRefObject
{
};

// A partial view of the land material: its two shared textures and where they are placed.
class BSLightingShaderMaterialLandscape
{
public:
    std::uint8_t unk00[0xF8];                                 // 00
    NiPointer<NiSourceTexture> terrainOverlayTexture;         // F8
    NiPointer<NiSourceTexture> terrainNoiseTexture;           // 100
    NiColorA landBlendParams;                                 // 108
};
static_assert(offsetof(BSLightingShaderMaterialLandscape, landBlendParams) == 0x108, "blend parameter offset");

// A partial view of a shader property.
class BSShaderProperty
{
public:
    std::uint8_t unk00[0x78];                       // 00
    BSLightingShaderMaterialLandscape* material;    // 78
};

// A partial view of a mesh.
class BSGeometry
{
public:
    std::uint8_t unk00[0x128];          // 00
    BSShaderProperty* shaderProperty;   // 128
};

// A partial view of a scene object; the merged NiAVObject_fd90b0.h does not declare the geometry cast.
class NiAVObject
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual BSGeometry* AsGeometry();  // 07
};

// A partial view of a scene node with its children.
class NiNode
{
public:
    // The child at an index, or nothing past the last one.
    NiAVObject* GetAt(std::uint16_t a_index) const
    {
        if (childrenSize <= a_index) {
            return nullptr;
        }
        return children[a_index];
    }

    std::uint8_t unk00[0x118];    // 00
    NiAVObject** children;        // 118
    std::uint16_t unk120;         // 120
    std::uint16_t childrenSize;   // 122
};
static_assert(offsetof(NiNode, childrenSize) == 0x122, "children size offset");

// The land data of a loaded cell: one mesh for each quarter, and the cell's place in the grid.
struct LoadedLandData
{
    NiNode* mesh[4];              // 0000
    std::uint8_t unk20[0x4998];   // 0020
    std::int32_t cellX;           // 49B8
    std::int32_t cellY;           // 49BC
};
static_assert(offsetof(LoadedLandData, cellX) == 0x49B8, "cell position offset");

// A partial view of one block of the distant land.
class BGSTerrainBlock
{
public:
    NiSourceTexture* GetChunkMaterialTexture(std::int32_t a_useNormal);  // external: 0x511520

    BGSTerrainNode* node;  // 00
};

// A partial view of the distant land of a world.
class BGSTerrainManager
{
public:
    BGSTerrainBlock* GetChunkForPoint(const NiPoint3& a_point, bool a_flag);  // external: 0x5166e0
};

// A partial view of a world.
class TESWorldSpace
{
public:
    BGSTerrainManager* Function30db20();  // external: 0x30db20
};

// A partial view of the game's world state.
class TES
{
public:
    TESWorldSpace* GetWorldSpace() const;  // external: 0x1a2610
};

extern TES* g_tes32303b8;                             // external: 0x32303b8
extern NiSourceTexture* g_defaultTexture3336448;      // external: 0x3336448
extern const NiPoint3 g_zeroPoint331c458;             // external: 0x331c458
extern const NiPoint2 g_neutralInput331c658;          // external: 0x331c658
extern const NiColorA g_opaqueBlack20ceee0;           // external: 0x20ceee0

NiRefObject* Function511890();  // external: 0x511890

// A partial view of the land form of a cell.
class TESObjectLAND
{
public:
    // Gives every quarter of the cell the distant land's textures until it has its own.
    void Function2b2c60();

    std::uint8_t unk00[0x40];        // 00
    LoadedLandData* loadedData;      // 40
};
