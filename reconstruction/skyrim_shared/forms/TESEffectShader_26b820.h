// Source exposure: mixed (the pinned image listing; run-time type information; the cited sibling sources; community headers; CrashLogger PDB names; the merged headers named below).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiNode::operator new, from the merged NiAVObject_150ed00.h; BSParticleShaderProperty::operator new, BSParticleShaderGeometry::operator new and NiAlphaProperty::operator new, after that one; NiAlphaProperty::NiAlphaProperty, from the merged NiAlphaProperty_ef2a20.h; BSGeometry::SetShaderProperty, from the sibling line
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/particleshader.cpp:604 (ParticleShader_Start) and src/fallout_shared/teseffectshader.cpp:278 do related work; read before drafting, nothing was adapted from them (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:32 resembles NiNode::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_7_f4_mnipoint2-nipoint3copy-nipoint3.cpp:120 resembles NiAlphaProperty::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_8_o2.cpp:237 (BSGeometry::SetShaderProperty)
// SetShaderProperty: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESEffectShader: EXE_RTTI STANDIN; partial view
// TESEffectShader::unk210, TESEffectShader::unk218: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the types are read from the listing
// Update, NiProperty::Type, a_time, a_geometry, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiProperty, NiShadeProperty, BSShaderProperty, BSParticleShaderProperty, BSGeometry, BSTriShape, BSDynamicTriShape, BSParticleShaderGeometry, NiAlphaProperty: EXE_RTTI STANDIN; partial views
// useWorldSpace, particleGreyscaleAlpha, unk8B, particleLifetime, particleLifetimeVariance, initialSpeedAlongNormal, initialSpeedAlongNormalVariance, accelerationAlongNormal, birthPositionOffset, birthPositionVarianceOffset, particleShaderInitialRotation, intialRotationVariance, rotationSpeed, rotationSpeedVariance, unk0D0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged BSParticleShaderProperty_1532910.h
// animatedStartFrame, animatedStartFrameVariance, animatedEndFrame, animatedEndFrameVariance, animatedLoopStartVariance, animatedFrameCount, animatedFrameCountVariance, colorScale, colorKey1Time, colorKey2Time, colorKey3Time, colorKey1, colorKey2, colorKey3, scaleKey1, scaleKey2, scaleKey1Time, scaleKey2Time, particleShaderTexture, particlePaletteTexture, particleEmitters, particleShaderGeometry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// textureCountU, textureCountV, windPoint, explosionWindSpeed, unk170, unk18C, particleEmitter, NiSourceTexture, BSParticleShaderEmitter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// initialVelocity, acceleration, ParticleVector_26b820, ParticleColor_26b820, x, y, z, red, green, blue, ParticleColor_26b820::alpha: GUESS(low); as in the merged BSParticleShaderProperty_1532910.h
// GetType, SetupGeometry, FinishSetupGeometry, Type, kParticleShaderDynamicTriShape, type, triangleCount, vertexCount, dynamicData, lock, dataSize, frameCount, unk178, unk17C, alphaFlags, alphaThreshold: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// shaderProperty, ShadowSceneNode: CRASHLOGGER_PDB(59818@2026.10.24)
// Function26b820, Function26bb70, g_particleShaderNode31a5468, g_shadowSceneNode20d68b0, kEffectMemContext, kParticleNodeIndex, a_first, a_second, a_shared, a_shader, a_alpha, property, geometry, alpha: GUESS(low)
// BSShaderProperty::alpha, lastRenderPassState, BSShaderProperty::flags, renderPassList, unk48, debugRenderPassList, unk58, fadeNode, effectData, lightData, material, unk80, BSRenderPass, BSFadeNode, BSEffectShaderData, BSShaderPropertyLightData, BSShaderMaterial: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsshader/BSParticleShaderProperty_1533780.h
// unk020, unk110, unk130, unk151: GUESS(low); named by offset
// NiObjectNET, NiAVObject, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged NiAVObject_150ed00.h, which has no constructor of NiObjectNET
// NiExtraData: EXE_RTTI
// NiTimeController, NiUpdateData, NiUpdateData::time, NiUpdateData::flags, PerformOpFunc, NiCullingProcess, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateControllers, PerformOp, AttachProperty, SetMaterialNeedsUpdate, SetDefaultMaterialNeedsUpdateFlag, GetObjectByName, SetSelectiveUpdateFlags, UpdateDownwardPass, UpdateSelectedDownwardPass, UpdateRigidDownwardPass, UpdateWorldBound, UpdateWorldData, UpdateTransformAndBounds, PreAttachUpdate, PostAttachUpdate, OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AttachChild, InsertChildAt, DetachChild1, DetachChild2, DetachChildAt1, DetachChildAt2, SetAt1, SetAt2, UpdateUpwardPass, a_child, a_firstAvail, a_idx, a_childOut, a_arrBufLen: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_data, a_func, a_property, a_needsUpdate, a_name, a_selectiveUpdate, a_selectiveUpdateTransforms, a_rigid, a_arg2, a_flag, a_parent, a_process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// name, controllers, extra, extraDataSize, parent, parentIndex, unk03C, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter, unk108, flags02, unk10A, children: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::NiNode, NiObjectNET::NiObjectNET: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiTObjectArray, NiTransform, NiBound, BSFixedString, NiPointer, MemoryManager, AutoMemContext, BSSpinLock, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/MemoryManager.h"
#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiObject_150ed00.h"
#include "gamebryo/nimain/NiPointer_194880.h"
#include "gamebryo/nimain/NiTArray_150ed00.h"
#include "gamebryo/nimain/NiTransform_73c5c0.h"
#include "skyrim_shared/forms/TESForm.h"

class BSEffectShaderData;
class BSFadeNode;
struct BSRenderPass;
class BSShaderMaterial;
class BSShaderPropertyLightData;
class NiAlphaProperty;
class NiCullingProcess;
class NiExtraData;
class NiTimeController;
class PerformOpFunc;
class TESObjectREFR;
class NiSourceTexture;
class BSParticleShaderEmitter;
class BSParticleShaderGeometry;

// What an update of the scene is told.
struct NiUpdateData
{
    float         time;   // 0
    std::uint32_t flags;  // 4
};

// An object with a name, controllers and extra data.
class NiObjectNET : public NiObject
{
public:
    NiObjectNET();  // callee at 0xeeb940

    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// An object with a place in the scene.
class NiAVObject : public NiObjectNET
{
public:
    virtual void UpdateControllers(NiUpdateData& a_data);  // 25
    virtual void PerformOp(PerformOpFunc& a_func);  // 26
    virtual void AttachProperty(NiAlphaProperty* a_property);  // 27
    virtual void SetMaterialNeedsUpdate(bool a_needsUpdate);  // 28
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool a_flag);  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
    virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2E
    virtual void UpdateWorldBound();  // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);  // 30
    virtual void UpdateTransformAndBounds(NiUpdateData& a_data);  // 31
    virtual void PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data);  // 32
    virtual void PostAttachUpdate();  // 33
    virtual void OnVisible(NiCullingProcess& a_process);  // 34

    NiNode*        parent;                   // 030
    std::uint32_t  parentIndex;              // 038
    std::uint32_t  unk03C;                   // 03C
    void*          collisionObject;          // 040
    NiTransform    local;                    // 048
    NiTransform    world;                    // 07C
    NiTransform    previousWorld;            // 0B0
    NiBound        worldBound;               // 0E4
    std::uint32_t  flags;                    // 0F4
    TESObjectREFR* userData;                 // 0F8
    float          fadeAmount;               // 100
    std::uint32_t  lastUpdatedFrameCounter;  // 104
    std::uint8_t   unk108;                   // 108
    std::uint8_t   flags02;                  // 109
    std::uint16_t  unk10A;                   // 10A
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "NiAVObject::worldBound offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object with children.
class NiNode : public NiAVObject
{
public:
    explicit NiNode(std::uint16_t a_arrBufLen);  // callee at 0xee1940
    ~NiNode() override;                          // 00

    // Nodes live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35
    virtual void InsertChildAt(std::uint32_t a_idx, NiAVObject* a_child);  // 36
    virtual void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 37
    virtual void DetachChild2(NiAVObject* a_child);  // 38
    virtual void DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_childOut);  // 39
    virtual void DetachChildAt2(std::uint32_t a_idx);  // 3A
    virtual void SetAt1(std::uint32_t a_idx, NiAVObject* a_child, NiPointer<NiAVObject>& a_childOut);  // 3B
    virtual void SetAt2(std::uint32_t a_idx, NiAVObject* a_child);  // 3C
    virtual void UpdateUpwardPass(NiUpdateData& a_data);  // 3D

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// Something that decides how a geometry is drawn.
class NiProperty : public NiObjectNET
{
public:
    enum class Type
    {
        kAlpha = 0,
        kShade = 1
    };

    virtual Type GetType() const = 0;    // 25
    virtual void Update(float a_time);   // 26
};

// How a geometry blends with what is behind it.
class NiAlphaProperty : public NiProperty
{
public:
    // Starts with the default blend modes and no threshold.
    NiAlphaProperty() : alphaFlags(0xEC), alphaThreshold(0) {}

    // Properties live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    Type GetType() const override;  // 25

    std::uint16_t alphaFlags;      // 30
    std::uint8_t  alphaThreshold;  // 32
};
static_assert(sizeof(NiAlphaProperty) == 0x38, "NiAlphaProperty size");

class NiShadeProperty : public NiProperty
{
public:
    Type GetType() const override;  // 25

    virtual bool SetupGeometry(BSGeometry* a_geometry);        // 27
    virtual bool FinishSetupGeometry(BSGeometry* a_geometry);  // 28
};

// What all shaders of a geometry have. Partial view: only the members.
class BSShaderProperty : public NiShadeProperty
{
public:
    float                      alpha;                // 030
    std::int32_t               lastRenderPassState;  // 034
    std::uint64_t              flags;                // 038
    BSRenderPass*              renderPassList;       // 040
    std::uint64_t              unk48;                // 048
    BSRenderPass*              debugRenderPassList;  // 050
    std::uint64_t              unk58;                // 058
    BSFadeNode*                fadeNode;             // 060
    BSEffectShaderData*        effectData;           // 068
    BSShaderPropertyLightData* lightData;            // 070
    BSShaderMaterial*          material;             // 078
    std::uint64_t              unk80;                // 080
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

// A direction.
struct ParticleVector_26b820
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A color.
struct ParticleColor_26b820
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

// The shader of the particles of an effect. Partial view: only the constructor and the members.
class BSParticleShaderProperty : public BSShaderProperty
{
public:
    BSParticleShaderProperty();  // callee at 0x1532910

    // Properties live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    bool                                         useWorldSpace;                    // 088
    bool                                         particleGreyscaleAlpha;           // 089
    bool                                         unk8B;                            // 08A, named as in the library
    float                                        particleLifetime;                 // 08C
    float                                        particleLifetimeVariance;         // 090
    float                                        initialSpeedAlongNormal;          // 094
    float                                        initialSpeedAlongNormalVariance;  // 098
    float                                        accelerationAlongNormal;          // 09C
    ParticleVector_26b820                        initialVelocity;                  // 0A0
    ParticleVector_26b820                        acceleration;                     // 0AC
    float                                        birthPositionOffset;              // 0B8
    float                                        birthPositionVarianceOffset;      // 0BC
    float                                        particleShaderInitialRotation;    // 0C0
    float                                        intialRotationVariance;           // 0C4
    float                                        rotationSpeed;                    // 0C8
    float                                        rotationSpeedVariance;            // 0CC
    bool                                         unk0D0;                           // 0D0
    float                                        animatedStartFrame;               // 0D4
    float                                        animatedStartFrameVariance;       // 0D8
    float                                        animatedEndFrame;                 // 0DC
    float                                        animatedEndFrameVariance;         // 0E0
    float                                        animatedLoopStartVariance;        // 0E4
    float                                        animatedFrameCount;               // 0E8
    float                                        animatedFrameCountVariance;       // 0EC
    float                                        colorScale;                       // 0F0
    float                                        colorKey1Time;                    // 0F4
    float                                        colorKey2Time;                    // 0F8
    float                                        colorKey3Time;                    // 0FC
    ParticleColor_26b820                         colorKey1;                        // 100
    ParticleColor_26b820                         colorKey2;                        // 110
    ParticleColor_26b820                         colorKey3;                        // 120
    float                                        scaleKey1;                        // 130
    float                                        scaleKey2;                        // 134
    float                                        scaleKey1Time;                    // 138
    float                                        scaleKey2Time;                    // 13C
    NiPointer<NiSourceTexture>                   particleShaderTexture;            // 140
    NiPointer<NiSourceTexture>                   particlePaletteTexture;           // 148
    BSTArray<NiPointer<BSParticleShaderEmitter>> particleEmitters;                 // 150
    BSParticleShaderGeometry*                    particleShaderGeometry;           // 168
    float                                        unk170;                           // 170
    std::uint32_t                                textureCountU;                    // 174
    std::uint32_t                                textureCountV;                    // 178
    ParticleVector_26b820                        windPoint;                        // 17C
    float                                        explosionWindSpeed;               // 188
    std::uint32_t                                unk18C;                           // 18C
    BSParticleShaderEmitter*                     particleEmitter;                  // 190
};
static_assert(sizeof(BSParticleShaderProperty) == 0x198, "BSParticleShaderProperty size");

class BSGeometry : public NiAVObject
{
public:
    enum class Type : std::uint8_t
    {
        kParticleShaderDynamicTriShape = 11
    };

    // Sets the property that says how the shape is drawn; null leaves the shape without one. The separate copy is at 0x226a00.
    void SetShaderProperty(BSShaderProperty* a_property)
    {
        if (a_property) {
            a_property->SetupGeometry(this);
        }
        shaderProperty = a_property;
    }

    std::uint8_t                unk110[0x18];    // 110
    NiPointer<BSShaderProperty> shaderProperty;  // 128
    std::uint8_t                unk130[0x20];    // 130
    Type                        type;            // 150
    std::uint8_t                unk151[0x7];     // 151
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

class BSTriShape : public BSGeometry
{
public:
    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

class BSDynamicTriShape : public BSTriShape
{
public:
    BSDynamicTriShape();  // callee at 0xefd5f0

    void*         dynamicData;  // 160
    BSSpinLock    lock;         // 168
    std::uint32_t dataSize;     // 170
    std::uint32_t frameCount;   // 174
    std::uint32_t unk178;       // 178
    std::uint32_t unk17C;       // 17C
};
static_assert(sizeof(BSDynamicTriShape) == 0x180, "BSDynamicTriShape size");

// The quads that a particle shader draws its particles with.
class BSParticleShaderGeometry : public BSDynamicTriShape
{
public:
    // A dynamic shape that says what it is for.
    BSParticleShaderGeometry() { type = Type::kParticleShaderDynamicTriShape; }

    // Geometries live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(BSParticleShaderGeometry) == 0x180, "BSParticleShaderGeometry size");

// The root of the lit scene. Partial view.
class ShadowSceneNode : public NiNode
{
};

extern ShadowSceneNode*  g_shadowSceneNode20d68b0;      // data at 0x20d68b0
extern NiPointer<NiNode> g_particleShaderNode31a5468;  // data at 0x31a5468; the parent of all particle shader geometries

// The look of an effect. Partial view: the data and the textures are left out.
class TESEffectShader : public TESForm
{
public:
    // guess: the allocation context for the parts of an effect
    static constexpr std::uint32_t kEffectMemContext = 0x5F;
    // guess: the place among the children of the scene root that is kept for the particle shaders
    static constexpr std::uint32_t kParticleNodeIndex = 7;

    // The types of the first two parameters are not known; they are only handed on. Builds a particle shader with its geometry, or hands out the shared one when that is asked for and there.
    BSParticleShaderProperty* Function26b820(void* a_first, void* a_second, bool a_shared);  // compared: 0x26b820

    // guess: gives the new parts the settings of this effect.
    void Function26bb70(BSParticleShaderProperty* a_shader, NiAlphaProperty* a_alpha, void* a_first, void* a_second);  // callee at 0x26bb70

    std::uint8_t                        unk020[0x1F0];  // 020
    NiPointer<BSParticleShaderProperty> unk210;         // 210
    NiPointer<BSParticleShaderGeometry> unk218;         // 218
};
static_assert(offsetof(TESEffectShader, unk210) == 0x210, "TESEffectShader::unk210 offset");
static_assert(sizeof(TESEffectShader) == 0x220, "TESEffectShader size");
