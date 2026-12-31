// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling symbol map; compared functions from the pinned image; sibling decompilation code through NiNode_ee1330.h; sibling symbol file fo4-pdb, names only, through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The type declarations follow the merged bsshader/BSLightingShaderProperty_151b1e0.h, cut down to what this unit uses.
// BSLightingShaderProperty, BSShaderProperty, BSShaderMaterial, BSShader, BSLight, NiAlphaProperty, GetAlphaBlending, GetAlphaTesting, alphaFlags, alphaThreshold, BSGeometry, vertexDesc, type, alpha, flags, ShaderFlag value names: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRenderPasses, GetRenderPasses_LocalMap, RENDER_MODE, BSRenderPass and its members, RenderPassArray, Clear, MoveHeadToOtherArray, AppendNew, lastRenderPassState, renderPassList, debugRenderPassList, fadeNode, effectData, lightData, material, lastAccumulatedFrameCount, alphaProperty, shaderProperty, BSShaderPropertyLightData, BSEffectShaderData, BSFadeNode, currentFade, BSShaderAccumulator, BSLightingShaderMaterialBase, shadowMapOrMaskPasses: CRASHLOGGER_PDB(59818@2026.10.24)
// GetRenderPasses_LocalMap parameter types: SYMBOLS(tesv-2013-map)
// ShaderFlag, kUnk13, GetCurrentFade, GetUtilityTechnique, depthPasses, currentDepthPasses, previousDepthPasses, g_utilityShader, g_accumulatedFrameCount, g_renderMode, Unk_*, unk*: GUESS(low)
// Adapted bodies: none known. The origin check reports NiAlphaProperty::GetAlphaTesting (src/RE/N/NiAlphaProperty.cpp:11) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_a_f5.cpp:40 resembles NiAlphaProperty::GetAlphaBlending (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142820e60.cpp:305 resembles NiAlphaProperty::GetAlphaTesting (not opened while drafting; nothing was adapted from it; CC0-1.0)
// head, materialAlpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiNode_ee1330.h"

// What a pass list is built for; only the mode this unit tests for is listed, and its name is not recovered.
enum class RENDER_MODE : std::int32_t
{
    kUnk13 = 0x13
};

class BSFadeNode;
class BSLight;
class BSShader;
class BSShaderAccumulator;
class BSShaderProperty;
struct BSEffectShaderData;
struct BSShaderPropertyLightData;

// The bits of a shader property's flag word that this unit uses.
enum ShaderFlag : std::uint64_t
{
    kSkinned = 1ull << 1,
    kMultiTextureLandscape = 1ull << 14,
    kRefraction = 1ull << 15
};

class NiAlphaProperty : public NiObjectNET
{
public:
    bool GetAlphaBlending() const { return (alphaFlags & 1) != 0; }
    bool GetAlphaTesting() const { return ((alphaFlags >> 9) & 1) != 0; }

    std::uint16_t alphaFlags;      // 30
    std::uint8_t  alphaThreshold;  // 32
};
static_assert(sizeof(NiAlphaProperty) == 0x38, "NiAlphaProperty size");

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    std::uint8_t unk38[0x48];    // 38
    float        materialAlpha;  // 80
    std::uint8_t unk84[0x1C];    // 84
};
static_assert(offsetof(BSLightingShaderMaterialBase, materialAlpha) == 0x80, "materialAlpha offset");
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t      unk110[0x10];    // 110
    NiAlphaProperty*  alphaProperty;   // 120
    BSShaderProperty* shaderProperty;  // 128
    std::uint8_t      unk130[0x18];    // 130
    std::uint64_t     vertexDesc;      // 148
    std::uint8_t      type;            // 150
};
static_assert(offsetof(BSGeometry, alphaProperty) == 0x120, "BSGeometry::alphaProperty offset");
static_assert(offsetof(BSGeometry, vertexDesc) == 0x148, "BSGeometry::vertexDesc offset");
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

class BSFadeNode : public NiNode
{
public:
    float GetCurrentFade() const { return currentFade; }

    float         unk128;       // 128
    float         unk12C;       // 12C
    float         currentFade;  // 130
    std::uint8_t  unk134[0x24]; // 134
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");
static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode size");

struct BSRenderPass
{
    BSShader*         shader;            // 00
    BSShaderProperty* shaderProperty;    // 08
    BSGeometry*       geometry;          // 10
    std::uint32_t     passEnum;          // 18
    std::uint8_t      accumulationHint;  // 1C
    std::uint8_t      extraParam;        // 1D
    std::uint8_t      lodMode;           // 1E
    std::uint8_t      numLights;         // 1F
    std::uint8_t      numShadowLights;   // 20
    std::uint8_t      unk21[7];          // 21
    BSRenderPass*     next;              // 28
    BSRenderPass*     passGroupNext;     // 30
    BSLight**         sceneLights;       // 38
    std::uint32_t     cachePoolId;       // 40
};
static_assert(sizeof(BSRenderPass) == 0x48, "BSRenderPass size");

class BSShaderProperty : public NiObjectNET
{
public:
    struct RenderPassArray
    {
        BSRenderPass* MoveHeadToOtherArray(RenderPassArray* a_target);  // callee at 0x14e7a80
        BSRenderPass* AppendNew(BSShader* a_shader, BSShaderProperty* a_property, BSGeometry* a_geometry, std::uint32_t a_passEnum,
            std::uint8_t a_lightCount, BSLight* a_light0, BSLight* a_light1, BSLight* a_light2, BSLight* a_light3);  // callee at 0x14e78e0
        void Clear();                           // callee at 0x14e77f0

        BSRenderPass* head;   // 00
        std::uint64_t unk08;  // 08
    };
    static_assert(sizeof(RenderPassArray) == 0x10, "RenderPassArray size");

    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, RENDER_MODE a_renderMode, BSShaderAccumulator* a_accumulator);  // 2A
    virtual void Unk_2B();  // 2B
    virtual RenderPassArray* GetRenderPasses_LocalMap(BSGeometry* a_geometry, RENDER_MODE a_renderMode, BSShaderAccumulator* a_accumulator);  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual std::uint32_t GetUtilityTechnique();  // 3D

    float                      alpha;                // 30
    std::int32_t               lastRenderPassState;  // 34
    std::uint64_t              flags;                // 38
    RenderPassArray            renderPassList;       // 40
    RenderPassArray            debugRenderPassList;  // 50
    BSFadeNode*                fadeNode;             // 60
    BSEffectShaderData*        effectData;           // 68
    BSShaderPropertyLightData* lightData;            // 70
    BSShaderMaterial*          material;             // 78
    std::uint32_t              lastAccumulatedFrameCount;  // 80
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    // Returns the passes that draw the geometry into the local map, or none if the map leaves it out.
    RenderPassArray* GetRenderPasses_LocalMap(BSGeometry* a_geometry, RENDER_MODE a_renderMode, BSShaderAccumulator* a_accumulator) override;  // compared: 0x151bcb0

    RenderPassArray depthPasses[3];         // 088
    RenderPassArray shadowMapOrMaskPasses;  // 0B8
    std::uint8_t    unk0C8[0x6A];           // 0C8
    std::uint8_t    currentDepthPasses;     // 132
    std::uint8_t    previousDepthPasses;    // 133
    std::uint8_t    unk134[0x2C];           // 134
};
static_assert(offsetof(BSLightingShaderProperty, currentDepthPasses) == 0x132, "currentDepthPasses offset");
static_assert(sizeof(BSLightingShaderProperty) == 0x160, "BSLightingShaderProperty size");

extern BSShader*     g_utilityShader;          // 0x3698b60
extern std::uint32_t g_accumulatedFrameCount;  // 0x33363f4
extern std::int32_t  g_renderMode;             // 0x33d3db0
