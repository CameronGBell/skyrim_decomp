// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; sibling decompilation code through NiNode_ee1330.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWaterShaderProperty, BSShaderProperty, BSGeometry, BSShader, BSSpinLockGuard, waterFlags, kUnderwater, kUseReflections, kUseCubemapReflections, kEnableFlowmap, kBlendNormals, vertexDesc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRenderPasses, GetRenderPasses_Simple, RENDER_MODE, BSRenderPass, RenderPassArray, Clear, AppendNew, SetLights, MakeRenderPass, CalculateActiveNonShadowCasterLights, GetThreadRenderContextLock, BSShaderPropertyLightData, BSEffectShaderData, BSFadeNode, BSShaderAccumulator, ShadowSceneNode: CRASHLOGGER_PDB(59818@2026.10.24)
// GetCachedRenderPass, GetCachedRenderPass152cfb0, CountActiveShadowLights, CountActiveLights, DoClearRenderPasses, GetUtilityTechnique, SetWaterFlag, HasVertexColors, cachedPass, simplePassList, held, g_waterShader, g_* globals, WaterFlag kUnk* values, Unk_*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "gamebryo/nimain/NiNode_ee1330.h"

class BSGeometry;
class BSLight;
class BSShader;
class BSShaderMaterial;
class BSShaderProperty;
class ShadowSceneNode;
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

class BSShaderAccumulator
{
public:
    std::uint8_t     unk000[0x148];          // 000
    ShadowSceneNode* activeShadowSceneNode;  // 148
};
static_assert(offsetof(BSShaderAccumulator, activeShadowSceneNode) == 0x148, "activeShadowSceneNode offset");

struct BSRenderPass
{
    void SetLights(std::uint8_t a_count, BSLight** a_lights);  // callee at 0x1555390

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

class BSShader
{
public:
    BSRenderPass* MakeRenderPass(BSShaderProperty* a_property, BSGeometry* a_geometry, std::uint32_t a_passEnum, std::uint8_t a_numLights,
        BSLight** a_lights);  // callee at 0x1555820
};

struct BSShaderPropertyLightData
{
    std::uint32_t CalculateActiveNonShadowCasterLights(BSLight** a_lights, std::uint32_t a_capacity, std::int32_t* a_shadowLightCount,
        ShadowSceneNode* a_scene, BSShaderProperty* a_property, bool a_useShadowLights, bool* a_useSunShadow, bool a_isBloodDecalPass,
        std::uint32_t a_firstPersonShadowMask);  // callee at 0x1569550

    std::uint32_t CountActiveShadowLights(BSShaderProperty* a_property);  // callee at 0x1569380

    std::uint32_t CountActiveLights();  // callee at 0x1569320

    std::uint8_t  lights[0x18];     // 00
    std::int32_t  lightListFence;   // 18
    std::uint32_t activeLightMask;  // 1C
    bool          lightListChanged; // 20
};
static_assert(offsetof(BSShaderPropertyLightData, lightListChanged) == 0x20, "lightListChanged offset");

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
    virtual void Unk_2C();  // 2C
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

// Holds a spin lock until the end of a scope.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock);  // callee at 0x199fa0

    ~BSSpinLockGuard()
    {
        if (held) {
            held->Unlock();
        }
    }

private:
    BSSpinLock* held;  // 00
};

// The lock of the render context that belongs to the calling thread.
BSSpinLock* GetThreadRenderContextLock();  // callee at 0x1555990

extern BSShader* g_waterShader;  // 0x3436458
extern bool g_20d6d78;           // 0x20d6d78
extern bool g_20d68f4;           // 0x20d68f4
extern bool g_33d4c10;           // 0x33d4c10
extern bool g_3436468;           // 0x3436468

// The bits of the water flags that this unit uses.
enum WaterFlag : std::uint32_t
{
    kUnk0 = 1 << 0,
    kUnk1 = 1 << 1,
    kUnk2 = 1 << 2,
    kUnderwater = 1 << 5,
    kUseReflections = 1 << 6,
    kUnk7 = 1 << 7,
    kUnk8 = 1 << 8,
    kUnk9 = 1 << 9,
    kUseCubemapReflections = 1 << 14,
    kEnableFlowmap = 1 << 15,
    kBlendNormals = 1 << 16
};

class BSWaterShaderProperty : public BSShaderProperty
{
public:
    // Brings the water's render passes up to date and returns their list.
    RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, RENDER_MODE a_renderMode, BSShaderAccumulator* a_accumulator) override;  // compared: 0x152c700
    RenderPassArray* GetRenderPasses_Simple(BSGeometry* a_geometry);
    BSRenderPass* GetCachedRenderPass(BSGeometry* a_geometry);
    BSRenderPass* GetCachedRenderPass152cfb0(BSGeometry* a_geometry);

    void SetWaterFlag(WaterFlag a_flag, bool a_set)
    {
        if (a_set) {
            waterFlags |= a_flag;
        } else {
            waterFlags &= ~a_flag;
        }
    }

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
