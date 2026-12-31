// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling symbol map; the pinned image listing; sibling decompilation code through NiNode_ee1330.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWaterShaderProperty, BSShaderProperty, BSGeometry, BSShader, waterFlags, vertexDesc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRenderPasses, GetRenderPasses_LocalMap, RENDER_MODE, BSRenderPass, RenderPassArray, Clear, AppendNew, BSShaderPropertyLightData, BSEffectShaderData, BSFadeNode, BSShaderAccumulator: CRASHLOGGER_PDB(59818@2026.10.24)
// GetRenderPasses_LocalMap parameter types: SYMBOLS(tesv-2013-map)
// HasVertexColors, GetUtilityTechnique, cachedPass, simplePassList, g_waterShader, g_* globals, technique names, Unk_*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

class BSGeometry;
class BSLight;
class BSShader;
class BSShaderMaterial;
class BSShaderProperty;
class BSShaderAccumulator;
struct BSShaderPropertyLightData;
class BSFadeNode;
struct BSEffectShaderData;

// What a pass list is built for; the values have no recovered names.
using RENDER_MODE = std::uint32_t;

class BSGeometry : public NiAVObject
{
public:
    // The description keeps the offset of each vertex attribute in four bits; zero means the geometry does not carry it.
    bool HasVertexColors() const
    {
        if (static_cast<std::uint32_t>((vertexDesc >> 22) & 0x3C)) {
            return true;
        }
        return false;
    }

    std::uint8_t  unk110[0x38];  // 110
    std::uint64_t vertexDesc;    // 148
    std::uint8_t  type;          // 150
};
static_assert(offsetof(BSGeometry, vertexDesc) == 0x148, "BSGeometry::vertexDesc offset");
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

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
        void Clear();                           // callee at 0x14e77f0
        BSRenderPass* AppendNew(BSShader* a_shader, BSShaderProperty* a_property, BSGeometry* a_geometry, std::uint32_t a_passEnum,
            std::uint8_t a_numLights, BSLight* a_light0, BSLight* a_light1, BSLight* a_light2, BSLight* a_light3);  // callee at 0x14e78e0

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
    virtual void DoClearRenderPasses();  // 34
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
    std::uint64_t              unk80;                // 80
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

extern BSShader* g_waterShader;  // 0x3436458
extern bool g_20d6d78;           // 0x20d6d78

class BSWaterShaderProperty : public BSShaderProperty
{
public:
    // The list with the single pass the local map draws the water with.
    RenderPassArray* GetRenderPasses_LocalMap(BSGeometry* a_geometry, RENDER_MODE a_renderMode, BSShaderAccumulator* a_accumulator) override;  // compared: 0x152cd00

    std::uint32_t   waterFlags;        // 88
    std::uint8_t    unk8C[0x34];       // 8C
    BSRenderPass*   cachedPass;        // C0
    RenderPassArray simplePassList;    // C8
    std::uint8_t    unkD8[0x28];       // D8
};
static_assert(offsetof(BSWaterShaderProperty, waterFlags) == 0x88, "waterFlags offset");
static_assert(offsetof(BSWaterShaderProperty, simplePassList) == 0xC8, "simplePassList offset");
static_assert(offsetof(BSWaterShaderProperty, cachedPass) == 0xC0, "cachedPass offset");
static_assert(sizeof(BSWaterShaderProperty) == 0x100, "BSWaterShaderProperty size");
