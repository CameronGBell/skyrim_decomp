// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; compared functions from the pinned image; sibling decompilation code through NiNode_ee1330.h; sibling symbol file fo4-pdb, names only; executable strings).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderProperty, BSShaderProperty, NiAlphaProperty, BSGeometry, ShaderFlag value names: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRenderPasses_ShadowMapOrMask, GetRenderPasses, RENDER_MODE, BSRenderPass, RenderPassArray, Clear, TrimAfter, MoveHeadToOtherArray, AppendNew, ReinitOrAppendNew, SetLights, BSShaderPropertyLightData, BSEffectShaderData, BSFadeNode, BSShaderAccumulator, ShadowSceneNode, GetShadowCasterLightArrayEntry, BSLight, IsShadowLight, BSShadowLight, GetIsFrustumLight, GetIsParabolicLight, GetIsOmniLight, GetPassExtraParam, BSLightingShaderMaterialBase: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// IsHairDecal, SetLight, GetLights, GetCurrentFade, GetLandFade, GetShadowMapCount, GetUtilityTechnique, HasFlag27, depthPasses, currentDepthPasses, previousDepthPasses, g_* globals, AccumulationHint and Technique value names, kUnk*, Slot*, Unk_*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

// What a pass list is built for; the values have no recovered names.
enum class RENDER_MODE : std::int32_t
{
    kUnk0C = 0x0C,
    kUnk0D = 0x0D,
    kUnk0E = 0x0E,
    kUnk0F = 0x0F,
    kUnk11 = 0x11
};

class BSLight;
class BSShader;
class BSShaderProperty;
class ShadowSceneNode;

// The bits of a shader property's flag word that this unit uses.
enum ShaderFlag : std::uint64_t
{
    kTempRefraction = 1ull << 2,
    kRGBFalloff = 1ull << 8,
    kCastShadows = 1ull << 9,
    kMultiTextureLandscape = 1ull << 14,
    kRefraction = 1ull << 15,
    kHairTint = 1ull << 18,
    kScreendoorAlphaFade = 1ull << 19,
    kDecal = 1ull << 26,
    kDynamicDecal = 1ull << 27,
    kZBufferWrite = 1ull << 32,
    kLODLandscape = 1ull << 33,
    kLODObjects = 1ull << 34,
    kNoLODLandBlend = 1ull << 46,
    kTreeAnim = 1ull << 61,
    kHDLODObjects = 1ull << 63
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
    bool HasFlag27() const { return ((flags >> 27) & 1) != 0; }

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
    std::uint8_t  unk134[0x10]; // 134
    float         unk144;       // 144
    float         unk148;       // 148
    float         unk14C;       // 14C
    std::uint16_t unk150;       // 150
    std::uint8_t  unk152;       // 152
    std::uint8_t  unk153;       // 153
    std::uint8_t  unk154;       // 154
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");
static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode size");

class BSLight
{
public:
    virtual ~BSLight();
    virtual void Slot01();
    virtual void Slot02();
    virtual bool IsShadowLight();

    std::uint8_t unk008[0x138];  // 008
};
static_assert(sizeof(BSLight) == 0x140, "BSLight size");

class BSShadowLight : public BSLight
{
public:
    virtual void Slot04();
    virtual bool GetIsFrustumLight();
    virtual void Slot06();
    virtual bool GetIsParabolicLight();
    virtual bool GetIsOmniLight();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual std::uint32_t GetPassExtraParam(std::uint32_t a_index);

    std::uint32_t GetShadowMapCount() const { return shadowMapCount; }

    std::uint32_t shadowMapCount;  // 140
};
static_assert(offsetof(BSShadowLight, shadowMapCount) == 0x140, "shadowMapCount offset");

class ShadowSceneNode : public NiNode
{
public:
    BSShadowLight* GetShadowCasterLightArrayEntry(std::uint32_t a_index);  // callee at 0x150fee0

    std::uint8_t   unk128[0xE8];           // 128
    BSShadowLight* sunShadowDirLight;      // 210
    std::uint8_t   unk218[0x30];           // 218
    std::uint32_t  firstPersonShadowMask;  // 248
};
static_assert(offsetof(ShadowSceneNode, sunShadowDirLight) == 0x210, "sunShadowDirLight offset");
static_assert(offsetof(ShadowSceneNode, firstPersonShadowMask) == 0x248, "firstPersonShadowMask offset");

class BSShaderAccumulator
{
public:
    std::uint8_t     unk000[0xB9];           // 000
    bool             noFade;                 // 0B9
    std::uint8_t     unk0BA[0x74];           // 0BA
    bool             unk12E;                 // 12E
    std::uint8_t     unk12F[0x19];           // 12F
    ShadowSceneNode* activeShadowSceneNode;  // 148
    std::uint8_t     unk150[0x1C];           // 150
    NiPoint3         eyePosition;            // 16C
    bool             unk178;                 // 178
};
static_assert(offsetof(BSShaderAccumulator, activeShadowSceneNode) == 0x148, "activeShadowSceneNode offset");
static_assert(offsetof(BSShaderAccumulator, eyePosition) == 0x16C, "eyePosition offset");
static_assert(offsetof(BSShaderAccumulator, unk178) == 0x178, "unk178 offset");

struct BSRenderPass
{
    void SetLights(std::uint8_t a_count, BSLight** a_lights);  // callee at 0x1555390
    void SetLight(std::uint32_t a_passEnum, BSLight* a_light)
    {
        passEnum = a_passEnum;
        SetLights(1, &a_light);
    }

    BSLight** GetLights() const { return numLights ? sceneLights : nullptr; }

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

struct BSShaderPropertyLightData
{
    std::uint8_t  lights[0x18];     // 00
    std::int32_t  lightListFence;   // 18
    std::uint32_t activeLightMask;  // 1C
    bool          lightListChanged; // 20
};
static_assert(offsetof(BSShaderPropertyLightData, lightListChanged) == 0x20, "lightListChanged offset");

struct BSEffectShaderData
{
    std::uint8_t  unk00[0x20];              // 00
    void*         blockOutTexture;          // 20
    std::uint8_t  unk28[0x4C];              // 28
    std::uint32_t destBlend;                // 74
    std::uint32_t zTestFunc;                // 78
    std::uint8_t  alphaTestRef;             // 7C
    bool          grayscaleToColor;         // 7D
    bool          grayscaleToAlpha;         // 7E
    bool          ignoreTextureAlpha;       // 7F
    bool          baseTextureProjectedUVs;  // 80
    bool          ignoreBaseGeomTexAlpha;   // 81
    bool          lighting;                 // 82
};
static_assert(offsetof(BSEffectShaderData, destBlend) == 0x74, "destBlend offset");
static_assert(offsetof(BSEffectShaderData, lighting) == 0x82, "lighting offset");

class BSShaderProperty : public NiObjectNET
{
public:
    struct RenderPassArray
    {
        BSRenderPass* MoveHeadToOtherArray(RenderPassArray* a_target);  // callee at 0x14e7a80
        BSRenderPass* AppendNew(BSShader* a_shader, BSShaderProperty* a_property, BSGeometry* a_geometry, std::uint32_t a_passEnum,
            std::uint8_t a_lightCount, BSLight* a_light0, BSLight* a_light1, BSLight* a_light2, BSLight* a_light3);  // callee at 0x14e78e0
        void Clear();                           // callee at 0x14e77f0
        void TrimAfter(BSRenderPass* a_last);   // callee at 0x14e7830
        BSRenderPass* ReinitOrAppendNew(BSRenderPass* a_pass, BSShader* a_shader, BSShaderProperty* a_property, BSGeometry* a_geometry,
            std::uint32_t a_passEnum);          // callee at 0x14e79f0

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
    virtual RenderPassArray* GetRenderPasses_ShadowMapOrMask(BSGeometry* a_geometry, RENDER_MODE a_renderMode, BSShaderAccumulator* a_accumulator);  // 2B
    virtual void Unk_2C();  // 2C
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

    // Hair drawn as a decal keeps its own blending rules.
    bool IsHairDecal() const { return (flags & (kDecal | kDynamicDecal)) && (flags & kHairTint); }

    float                      alpha;                // 30
    std::int32_t               lastRenderPassState;  // 34
    std::uint64_t              flags;                // 38
    RenderPassArray            renderPassList;       // 40
    RenderPassArray            debugRenderPassList;  // 50
    BSFadeNode*                fadeNode;             // 60
    BSEffectShaderData*        effectData;           // 68
    BSShaderPropertyLightData* lightData;            // 70
    BSShaderMaterial*          material;             // 78
    std::uint32_t              unk80;                // 80
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    // Brings the geometry's depth and shadow passes up to date and returns the list for the mode.
    RenderPassArray* GetRenderPasses_ShadowMapOrMask(BSGeometry* a_geometry, RENDER_MODE a_renderMode, BSShaderAccumulator* a_accumulator) override;  // compared: 0x151b1e0

    float GetLandFade() const { return unk108; }

    RenderPassArray depthPasses[3];         // 088
    RenderPassArray shadowMapOrMaskPasses;  // 0B8
    RenderPassArray unk0C8;                 // 0C8
    RenderPassArray unk0D8;                 // 0D8
    std::uint8_t    unk0E8[0x18];           // 0E8
    float           specularLODFade;        // 100
    float           envmapLODFade;          // 104
    float           unk108;                 // 108
    std::uint8_t    unk10C[0x26];           // 10C
    std::uint8_t    currentDepthPasses;     // 132
    std::uint8_t    previousDepthPasses;    // 133
    std::uint8_t    unk134[0x2C];           // 134
};
static_assert(offsetof(BSLightingShaderProperty, shadowMapOrMaskPasses) == 0xB8, "shadowMapOrMaskPasses offset");
static_assert(offsetof(BSLightingShaderProperty, specularLODFade) == 0x100, "specularLODFade offset");
static_assert(sizeof(BSLightingShaderProperty) == 0x160, "BSLightingShaderProperty size");

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Selects the thread's allocation context for the lifetime of the object.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : previous(g_memoryContext_tls_0x768) { g_memoryContext_tls_0x768 = a_context; }
    ~AutoMemContext() { g_memoryContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;
};

extern BSShader*     g_utilityShader;  // 0x3698b60
extern std::uint32_t g_33363f4;        // 0x33363f4
extern bool          g_overdrawColors; // 0x20d6811
extern bool          g_20d6cb8;        // 0x20d6cb8
extern bool          g_stippleFade;    // 0x20d6cd0
extern std::int32_t  g_20d6d00;        // 0x20d6d00
