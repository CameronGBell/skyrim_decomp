// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community headers; sibling sources through the included headers; the executable's run-time type information).
// Code origin: original declarations; the layouts follow the CrashLogger records and the pinned image listing, the names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through bsshader/ShadowSceneNode_150ed00.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// ShadowSceneNode, NiNode, NiAVObject, NiObject, NiRefObject, NiPointer, NiPoint3, BSTArray: from the included headers, labelled there
// BSShadowParabolicLight_15888d0, BSShadowLight_15888d0, BSLight_15888d0, NiLight_15888d0, NiCamera_15888d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views of BSShadowParabolicLight, BSShadowLight, BSLight, NiLight and NiCamera
// BSShaderAccumulator_15888d0, ShadowmapDescriptor_15888d0, CullDescriptor_15888d0, BSCullingProcess_15888d0, BSParabolicCullingProcess_15888d0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views of the classes named so
// BSPortalGraphEntry, BSPortalGraph, BSLensFlareRenderData, BSCompoundFrustum, BSGeometryListCullingProcess, NiFrustum, NiFrustumPlanes: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// ShadowRect_15888d0, left, right, top, bottom: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); NiRect
// CullingType_15888d0, kNormal, kAllPass, kAllFail, kIgnoreMultiBounds, kForceMultiBoundsNoUpdate: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSCPCullingType
// CullMode_15888d0, kCullScene, kCullObjectList: GUESS(low) STANDIN; as gamebryo/nimain/BSCullingProcess_152b740.h names them
// Accumulate, SetLight, GetIsFrustumOrDirectionalLight, GetIsFrustumLight, GetIsDirectionalLight, GetIsParabolicLight, GetIsOmniLight, Render, DispatchCullAndAccumulate, SetBackHemisphereAccumulator: CRASHLOGGER_PDB(59818@2026.10.24)
// GetIsShadowLight, ResetPasses, GetShadowmap: GUESS(low)
// ambient, diffuse, radius, flagOverrideMode, flagOverrideMask, lightTransform, camera, shaderAccumulator, cullingMode, renderTarget, shadowmapIndex, clipPlanes, port, cullingProcess, clearRenderTarget, isEnabled: CRASHLOGGER_PDB(59818@2026.10.24)
// luminance, lodDimmer, pointLight, ambientLight, dynamic, portalStrict, light, worldTranslate, portalGraph, objectNode, lensFlareData, shadowMapCount, shadowmapDescriptors, focusShadowmapDescriptors, maskIndex, accumulatedIndex, sceneAccumArray, shadowBiasScale, projectedBoundingBox, sceneGraphIndex, drawFocusShadows: CRASHLOGGER_PDB(59818@2026.10.24)
// accumulator, geometryListProcess, sceneRoot, lightData, renderTargetIndex, portalGraphEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// backAccumulator, compoundFrustum, frustum, customCullPlanes, cullMode, lightRadius, useParabolicProcess, ignorePreprocess, doCustomCullPlanes, cameraRelatedUpdates, checkHidden, updateAccumulateFlag: GUESS(low); after the use of each field in the setup of the culling process
// g_shadowSceneNodes20d68b0, a_nextShadowmap, a_renderTarget, a_sceneRoot, a_light, a_mode, a_pass, a_accumulator, a_index, a_data, a_flags, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTArray.h"
#include "ShadowSceneNode_150ed00.h"

class BSCompoundFrustum;
class BSGeometryListCullingProcess;
class BSLensFlareRenderData;
class BSPortalGraph;
class BSPortalGraphEntry;
struct NiFrustum;
struct NiFrustumPlanes;

// The scene of each scene graph.
extern ShadowSceneNode* g_shadowSceneNodes20d68b0[];  // data at 0x20d68b0

// How a culling process treats the multi bounds it meets.
enum CullingType_15888d0
{
    kNormal = 0,
    kAllPass = 1,
    kAllFail = 2,
    kIgnoreMultiBounds = 3,
    kForceMultiBoundsNoUpdate = 4,
};

// Where the objects to cull come from.
enum CullMode_15888d0
{
    kCullScene = 0,       // the scene below the root
    kCullObjectList = 1,  // a list of objects
};

// Partial view.
class NiCamera_15888d0 : public NiAVObject
{
};

// Partial view.
class NiLight_15888d0 : public NiAVObject
{
public:
    float    ambient[3];  // 110
    float    diffuse[3];  // 11C
    NiPoint3 radius;      // 128
};
static_assert(offsetof(NiLight_15888d0, radius) == 0x128, "NiLight_15888d0::radius offset");

// Collects the geometry that a pass draws.
class BSShaderAccumulator_15888d0 : public NiRefObject
{
public:
    void ResetPasses();  // callee at 0x1520980; does nothing in this build

    std::uint8_t  unk010[0x150];     // 010
    std::uint32_t flagOverrideMode;  // 160; one more than the number of the shadow map
    std::uint32_t flagOverrideMask;  // 164; the bit of the shadow map
    std::uint32_t unk168[6];         // 168
};
static_assert(offsetof(BSShaderAccumulator_15888d0, flagOverrideMode) == 0x160, "BSShaderAccumulator_15888d0::flagOverrideMode offset");
static_assert(sizeof(BSShaderAccumulator_15888d0) == 0x180, "BSShaderAccumulator_15888d0 size");

// Partial view up to the portal entry.
class BSCullingProcess_15888d0
{
public:
    std::uint8_t        unk00000[0x30190];  // 00000
    BSPortalGraphEntry* portalGraphEntry;   // 30190
};
static_assert(offsetof(BSCullingProcess_15888d0, portalGraphEntry) == 0x30190, "BSCullingProcess_15888d0::portalGraphEntry offset");

// Culls for both halves of a paraboloid shadow map at once.
class BSParabolicCullingProcess_15888d0 : public BSCullingProcess_15888d0
{
public:
    void SetBackHemisphereAccumulator(BSShaderAccumulator_15888d0* a_accumulator);  // callee at 0x1586d80
};

// What to cull and where to collect the result.
struct CullDescriptor_15888d0
{
    CullDescriptor_15888d0();  // callee at 0x152b6d0

    void DispatchCullAndAccumulate(std::int32_t a_mode, std::int32_t a_pass);  // callee at 0x152b740

    NiPointer<BSShaderAccumulator_15888d0> accumulator;           // 00
    NiPointer<BSShaderAccumulator_15888d0> backAccumulator;       // 08; the one for the half behind the light
    NiPointer<NiCamera_15888d0>            camera;                // 10
    BSCompoundFrustum*                     compoundFrustum;       // 18
    NiFrustum*                             frustum;               // 20
    BSPortalGraphEntry*                    portalGraphEntry;      // 28
    BSGeometryListCullingProcess*          geometryListProcess;   // 30
    NiFrustumPlanes*                       customCullPlanes;      // 38
    NiPointer<NiAVObject>                  sceneRoot;             // 40
    BSTArray<NiPointer<NiAVObject>>*       lightData;             // 48
    std::int32_t                           cullMode;              // 50
    float                                  lightRadius;           // 54
    std::int32_t                           renderTargetIndex;     // 58
    bool                                   useParabolicProcess;   // 5C
    std::uint8_t                           unk5D;                 // 5D
    bool                                   ignorePreprocess;      // 5E
    bool                                   doCustomCullPlanes;    // 5F
    bool                                   cameraRelatedUpdates;  // 60
    bool                                   checkHidden;           // 61
    bool                                   updateAccumulateFlag;  // 62
};
static_assert(offsetof(CullDescriptor_15888d0, sceneRoot) == 0x40, "CullDescriptor_15888d0::sceneRoot offset");
static_assert(offsetof(CullDescriptor_15888d0, useParabolicProcess) == 0x5C, "CullDescriptor_15888d0::useParabolicProcess offset");
static_assert(sizeof(CullDescriptor_15888d0) == 0x68, "CullDescriptor_15888d0 size");

struct ShadowRect_15888d0
{
    std::int32_t left;    // 0
    std::int32_t right;   // 4
    std::int32_t top;     // 8
    std::int32_t bottom;  // C
};

// One shadow map of a light, with what draws into it.
struct ShadowmapDescriptor_15888d0
{
    float                                  lightTransform[4][4];  // 00
    NiPointer<NiCamera_15888d0>            camera;                // 40
    NiPointer<BSShaderAccumulator_15888d0> shaderAccumulator;     // 48
    std::uint32_t                          cullingMode;           // 50
    std::int32_t                           renderTarget;          // 54
    std::uint32_t                          shadowmapIndex;        // 58
    float                                  clipPlanes[6][4];      // 5C
    std::uint32_t                          unkBC[5];              // BC
    ShadowRect_15888d0                     port;                  // D0
    BSCullingProcess_15888d0*              cullingProcess;        // E0
    bool                                   clearRenderTarget;     // E8
    bool                                   isEnabled;             // E9
};
static_assert(offsetof(ShadowmapDescriptor_15888d0, port) == 0xD0, "ShadowmapDescriptor_15888d0::port offset");
static_assert(sizeof(ShadowmapDescriptor_15888d0) == 0xF0, "ShadowmapDescriptor_15888d0 size");

// A light of the scene.
class BSLight_15888d0 : public NiRefObject
{
public:
    ~BSLight_15888d0() override;                     // 00
    virtual void SetLight(NiLight_15888d0* a_light);  // 02
    virtual bool GetIsShadowLight();                 // 03

    float                                    luminance;        // 010
    float                                    lodDimmer;        // 014
    std::uint8_t                             unk018[0x2C];     // 018
    bool                                     pointLight;       // 044
    bool                                     ambientLight;     // 045
    bool                                     dynamic;          // 046
    bool                                     portalStrict;     // 047
    NiPointer<NiLight_15888d0>               light;            // 048
    NiPoint3                                 worldTranslate;   // 050
    std::uint8_t                             unk05C[0xC4];     // 05C
    BSPortalGraph*                           portalGraph;      // 120
    BSParabolicCullingProcess_15888d0*       cullingProcess;   // 128
    NiPointer<NiAVObject>                    objectNode;       // 130
    BSLensFlareRenderData*                   lensFlareData;    // 138
};
static_assert(offsetof(BSLight_15888d0, portalStrict) == 0x47, "BSLight_15888d0::portalStrict offset");
static_assert(offsetof(BSLight_15888d0, cullingProcess) == 0x128, "BSLight_15888d0::cullingProcess offset");
static_assert(sizeof(BSLight_15888d0) == 0x140, "BSLight_15888d0 size");

// A light that casts shadows.
class BSShadowLight_15888d0 : public BSLight_15888d0
{
public:
    ~BSShadowLight_15888d0() override;                                                                              // 00
    virtual bool GetIsFrustumOrDirectionalLight();                                                                  // 04
    virtual bool GetIsFrustumLight();                                                                               // 05
    virtual bool GetIsDirectionalLight();                                                                           // 06
    virtual bool GetIsParabolicLight();                                                                             // 07
    virtual bool GetIsOmniLight();                                                                                  // 08
    virtual void Accumulate(std::uint32_t& a_nextShadowmap, std::uint32_t a_renderTarget, NiAVObject* a_sceneRoot) = 0;  // 09

    ShadowmapDescriptor_15888d0& GetShadowmap(std::uint32_t a_index)
    {
        return static_cast<ShadowmapDescriptor_15888d0*>(shadowmapDescriptors.data)[a_index];
    }

    std::uint32_t                         shadowMapCount;                // 140
    std::uint32_t                         unk144;                        // 144
    BSTArray<ShadowmapDescriptor_15888d0> shadowmapDescriptors;          // 148
    ShadowmapDescriptor_15888d0           focusShadowmapDescriptors[4];  // 160
    std::uint32_t                         maskIndex;                     // 520
    std::uint32_t                         accumulatedIndex;              // 524
    BSTArray<NiPointer<NiAVObject>>       sceneAccumArray;               // 528
    float                                 shadowBiasScale;               // 540
    ShadowRect_15888d0                    projectedBoundingBox;          // 544
    std::int32_t                          sceneGraphIndex;               // 554
    bool                                  drawFocusShadows;              // 558
};
static_assert(offsetof(BSShadowLight_15888d0, shadowmapDescriptors) == 0x148, "BSShadowLight_15888d0::shadowmapDescriptors offset");
static_assert(offsetof(BSShadowLight_15888d0, sceneAccumArray) == 0x528, "BSShadowLight_15888d0::sceneAccumArray offset");
static_assert(offsetof(BSShadowLight_15888d0, sceneGraphIndex) == 0x554, "BSShadowLight_15888d0::sceneGraphIndex offset");
static_assert(sizeof(BSShadowLight_15888d0) == 0x560, "BSShadowLight_15888d0 size");

// A point light with a paraboloid shadow map for one half of its surroundings, or one for each half.
class BSShadowParabolicLight_15888d0 : public BSShadowLight_15888d0
{
public:
    ~BSShadowParabolicLight_15888d0() override;                                                                           // 00
    void Accumulate(std::uint32_t& a_nextShadowmap, std::uint32_t a_renderTarget, NiAVObject* a_sceneRoot) override;  // 09; compared: 0x15888d0
};
