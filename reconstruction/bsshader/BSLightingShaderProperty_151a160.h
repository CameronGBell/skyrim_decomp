// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; compared functions from the pinned image; sibling decompilation code through NiNode_ee1330.h; sibling symbol file fo4-pdb, names only; executable strings).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderProperty, BSLightingShaderProperty::GetRenderPasses, BSShaderProperty, NiAlphaProperty, BSGeometry, ShaderFlagBit names: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RENDER_MODE, kBloodDecalPass, BSRenderPass, RenderPassArray, Clear, TrimAfter, ReinitOrAppendNew, SetLights, CalculateActiveNonShadowCasterLights, BSShaderPropertyLightData, BSEffectShaderData, BSFadeNode, BSShaderAccumulator, ShadowSceneNode, BSShadowLight, BSLightingShaderMaterialBase, BSLightingShaderMaterialLandscape: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// g_improvedSnow: OBSERVED; after the setting name in the executable
// Function14e7dd0, Function14e8420, Function14e8480, CountActiveShadowLights, GetUtilityTechnique, GetActiveLightMask, GetLightData, HasSnow, g_* globals, kUnk1B, a_isBloodDecalPass, AccumulationHint and Technique value names, Unk_*, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"
#include "../gamebryo/nimain/AutoMemContext_9e3870.h"

// What a pass list is built for; kUnk1B has no recovered name.
enum class RENDER_MODE : std::int32_t
{
    kBloodDecalPass = 0x16,
    kUnk1B = 0x1B
};

class BSLight;
class BSLightingShaderProperty;
class BSShader;
class BSShaderProperty;
class ShadowSceneNode;

// The bits of a shader property's flag word that this unit uses.
enum ShaderFlag : std::uint64_t
{
    kSpecular = 1ull << 0,
    kSkinned = 1ull << 1,
    kTempRefraction = 1ull << 2,
    kEnvMap = 1ull << 7,
    kRGBFalloff = 1ull << 8,
    kFace = 1ull << 10,
    kParallax = 1ull << 11,
    kModelSpaceNormals = 1ull << 12,
    kNonProjectiveShadows = 1ull << 13,
    kMultiTextureLandscape = 1ull << 14,
    kRefraction = 1ull << 15,
    kRefractionFalloff = 1ull << 16,
    kEyeReflect = 1ull << 17,
    kHairTint = 1ull << 18,
    kScreendoorAlphaFade = 1ull << 19,
    kLocalMapClear = 1ull << 20,
    kFaceGenRGBTint = 1ull << 21,
    kProjectedUV = 1ull << 23,
    kDecal = 1ull << 26,
    kDynamicDecal = 1ull << 27,
    kParallaxOcclusion = 1ull << 28,
    kSoftEffect = 1ull << 30,
    kZBufferWrite = 1ull << 32,
    kLODLandscape = 1ull << 33,
    kLODObjects = 1ull << 34,
    kNoFade = 1ull << 35,
    kVertexColors = 1ull << 37,
    kGlowMap = 1ull << 38,
    kAssumeShadowmask = 1ull << 39,
    kCharacterLighting = 1ull << 40,
    kMultiIndexSnow = 1ull << 41,
    kNoLODLandBlend = 1ull << 46,
    kAnisotropicLighting = 1ull << 53,
    kMenuScreen = 1ull << 55,
    kMultiLayerParallax = 1ull << 56,
    kSoftLighting = 1ull << 57,
    kRimLighting = 1ull << 58,
    kBackLighting = 1ull << 59,
    kSnow = 1ull << 60,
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

class BSLightingShaderMaterialLandscape : public BSLightingShaderMaterialBase
{
public:
    enum { kMaxTextures = 6 };

    std::uint8_t unkA0[0x78];                  // 0A0
    bool HasSnow() const
    {
        bool hasSnow = false;
        for (std::uint32_t i = 0; i < kMaxTextures; ++i) {
            if (textureIsSnow[i] == 1.0f) {
                hasSnow = true;
                break;
            }
        }
        return hasSnow;
    }

    float        textureIsSnow[kMaxTextures];       // 118
    float        textureIsSpecPower[kMaxTextures];  // 130
    float        terrainTexOffsetX;                 // 148
    float        terrainTexOffsetY;                 // 14C
    float        terrainTexFade;                    // 150
};
static_assert(sizeof(BSLightingShaderMaterialLandscape) == 0x158, "BSLightingShaderMaterialLandscape size");
static_assert(offsetof(BSLightingShaderMaterialLandscape, textureIsSnow) == 0x118, "textureIsSnow offset");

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

struct BSShadowLight
{
    std::uint8_t  unk000[0x140];   // 000
    std::uint32_t shadowMapCount;  // 140
};

class ShadowSceneNode : public NiNode
{
public:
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
    std::uint8_t     unk0BA[0x8E];           // 0BA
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
    std::uint32_t CalculateActiveNonShadowCasterLights(BSLight** a_lights, std::uint32_t a_capacity, std::int32_t* a_shadowLightCount,
        ShadowSceneNode* a_scene, BSLightingShaderProperty* a_property, bool a_useShadowLights, bool* a_useSunShadow, bool a_isBloodDecalPass,
        std::uint32_t a_firstPersonShadowMask);  // callee at 0x1569550

    std::uint32_t CountActiveShadowLights(BSLightingShaderProperty* a_property);  // callee at 0x1569380

    std::uint8_t  lights[0x18];     // 00
    std::int32_t  lightListFence;   // 18
    std::uint32_t GetActiveLightMask() const { return activeLightMask; }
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
    virtual void Unk_2B();  // 2B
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

    RenderPassArray* Function14e7dd0(BSGeometry* a_geometry);  // callee at 0x14e7dd0

    static bool Function14e8420(float a_value, float a_near, float a_far, float* a_fade);  // callee at 0x14e8420
    static bool Function14e8480(float a_value, float a_previousValue, float a_near, float a_far, float* a_fade,
        std::int32_t* a_lastRenderPassState);                                              // callee at 0x14e8480

    float                      alpha;                // 30
    std::int32_t               lastRenderPassState;  // 34
    std::uint64_t              flags;                // 38
    RenderPassArray            renderPassList;       // 40
    RenderPassArray            debugRenderPassList;  // 50
    BSFadeNode*                fadeNode;             // 60
    BSEffectShaderData*        effectData;           // 68
    BSShaderPropertyLightData* GetLightData() const { return lightData; }
    BSShaderPropertyLightData* lightData;            // 70
    BSShaderMaterial*          material;             // 78
    std::uint64_t              unk80;                // 80
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    // Brings the geometry's render passes up to date and returns their list.
    RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, RENDER_MODE a_renderMode, BSShaderAccumulator* a_accumulator) override;  // compared: 0x151a160

    std::uint8_t    unk088[0x30];           // 088
    RenderPassArray shadowMapOrMaskPasses;  // 0B8
    std::uint8_t    unk0C8[0x38];           // 0C8
    float           specularLODFade;        // 100
    float           envmapLODFade;          // 104
    std::uint8_t    unk108[0x58];           // 108
};
static_assert(offsetof(BSLightingShaderProperty, shadowMapOrMaskPasses) == 0xB8, "shadowMapOrMaskPasses offset");
static_assert(offsetof(BSLightingShaderProperty, specularLODFade) == 0x100, "specularLODFade offset");
static_assert(sizeof(BSLightingShaderProperty) == 0x160, "BSLightingShaderProperty size");

extern BSShader*   g_utilityShader;    // 0x3698b60
extern BSShader*   g_lightingShader;   // 0x3436400
extern BSShader*   g_effectShader;     // 0x34866e8
extern BSFadeNode* g_33d3ca0;          // 0x33d3ca0
extern float       g_specularLODFadeStart;    // 0x20d6bb8
extern float       g_specularLODFadeEnd;      // 0x20d6bbc
extern float       g_envmapLODFadeStart;      // 0x20d6bc0
extern float       g_envmapLODFadeEnd;        // 0x20d6bc4
extern float       g_decalLODFadeStart;       // 0x20d6bc8
extern float       g_decalLODFadeEnd;         // 0x20d6bcc
extern float       g_refractionLODFadeStart;  // 0x20d6c70
extern float       g_refractionLODFadeEnd;    // 0x20d6c88
extern bool        g_20d68f4;                 // 0x20d68f4
extern bool        g_20d68f5;                 // 0x20d68f5
extern bool        g_stippleFade;             // 0x20d6cd0
extern bool        g_improvedSnow;            // 0x20d6ce8
extern bool        g_20d9668;                 // 0x20d9668
extern bool        g_earlyZ;                  // 0x3336405
