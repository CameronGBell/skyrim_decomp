// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community headers; sibling sources through the included headers; the project's earlier draft of this function).
// Code origin: original declarations; the layouts follow the CrashLogger records and the pinned image listing, the names are labelled below.
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:125 resembles Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through bsshader/ShadowSceneNode_150ed00.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// NiNode, NiAVObject, NiRefObject, NiPointer, NiPoint3, NiBound, BSTArray: from the included headers, labelled there
// CalculateActiveShadowCasterLights: CRASHLOGGER_PDB(59818@2026.10.24)
// ShadowSceneNode_15389b0, BSShadowLight_15389b0, BSLight_15389b0, NiLight_15389b0, NiCamera_15389b0, BSSceneGraph_15389b0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views of the classes named so
// ShadowmapDescriptor_15389b0, BSCullingProcess_15389b0, BSPortalGraphEntry_15389b0, NiFrustum_15389b0, NiRect_15389b0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views of the classes named so
// BSLensFlareRenderData, BSPortalGraph, BSShaderAccumulator: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// GetShadowCasterLightByIndex, EnableLight, SetShadowCasterLightArrayEntry, SetupFocusShadowMaps, SetupFocusShadowAccumulators, HasSharedRoomVisibility, ClearVisibility, Accumulate, GetIsFrustumOrDirectionalLight, GetIsFrustumLight, GetIsDirectionalLight, GetIsParabolicLight, GetIsOmniLight: CRASHLOGGER_PDB(59818@2026.10.24)
// activeLights, activeShadowLights, lightQueueAdd, lightQueueRemove, litGeometry, particleNodes, actorRootNodes, sunLight, cloudLight, sunShadowDirLight, firstPersonShadowMask: CRASHLOGGER_PDB(59818@2026.10.24)
// ambient, diffuse, radius, worldToCam, viewFrustum, left, right, top, bottom, nearPlane, farPlane, ortho, camera, shaderAccumulator, cullingProcess, portalGraphEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// light, worldTranslate, portalGraph, objectNode, lensFlareData, shadowMapCount, shadowmapDescriptors, focusShadowmapDescriptors, maskIndex, accumulatedIndex, sceneAccumArray, shadowBiasScale, projectedBoundingBox, sceneGraphIndex, drawFocusShadows: CRASHLOGGER_PDB(59818@2026.10.24)
// SetLight, GetIsShadowLight, Render, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, UpdateCamera, GetShadowmap: GUESS(low)
// WorldBoundToScreenRect, Function153b0e0, Length, operator*, operator/: GUESS(low)
// g_*, a_*, unk*, inverse: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../bscore/BSTArray.h"
#include "ShadowSceneNode_150ed00.h"

class BSLensFlareRenderData;
class BSPortalGraph;
class BSShaderAccumulator;

inline NiPoint3 operator*(const NiPoint3& a_point, float a_factor)
{
    return NiPoint3(a_point.x * a_factor, a_point.y * a_factor, a_point.z * a_factor);
}

inline NiPoint3 operator/(const NiPoint3& a_point, float a_divisor)
{
    const float inverse = 1.0f / a_divisor;
    return NiPoint3(a_point.x * inverse, a_point.y * inverse, a_point.z * inverse);
}

// The distance of a point from the origin.
inline float Length(const NiPoint3& a_point)
{
    return sqrtf(a_point.x * a_point.x + a_point.y * a_point.y + a_point.z * a_point.z);
}

struct NiFrustum_15389b0
{
    float left;       // 00
    float right;      // 04
    float top;        // 08
    float bottom;     // 0C
    float nearPlane;  // 10
    float farPlane;   // 14
    bool  ortho;      // 18
};
static_assert(sizeof(NiFrustum_15389b0) == 0x1C, "NiFrustum_15389b0 size");

// Partial view up to the frustum.
class NiCamera_15389b0 : public NiAVObject
{
public:
    // Finds the rectangle that a sphere covers on the screen, from -1 to 1 on both axes.
    void WorldBoundToScreenRect(const NiBound& a_bound, NiPoint3& a_min, NiPoint3& a_max, float a_epsilon);  // callee at 0xef04b0

    float             worldToCam[4][4];  // 110
    NiFrustum_15389b0 viewFrustum;       // 150
};
static_assert(offsetof(NiCamera_15389b0, viewFrustum) == 0x150, "NiCamera_15389b0::viewFrustum offset");

// Partial view.
class NiLight_15389b0 : public NiAVObject
{
public:
    float    ambient[3];  // 110
    float    diffuse[3];  // 11C
    NiPoint3 radius;      // 128
};
static_assert(offsetof(NiLight_15389b0, radius) == 0x128, "NiLight_15389b0::radius offset");

// Partial view up to the camera.
class BSSceneGraph_15389b0 : public NiNode
{
public:
    NiPointer<NiCamera_15389b0> camera;  // 128
};
static_assert(offsetof(BSSceneGraph_15389b0, camera) == 0x128, "BSSceneGraph_15389b0::camera offset");

// The rooms that a culling process can see into.
class BSPortalGraphEntry_15389b0
{
public:
    bool HasSharedRoomVisibility(const BSPortalGraphEntry_15389b0* a_other) const;  // callee at 0xfd97a0
    void ClearVisibility();                                                       // callee at 0xfd96a0
};

// Partial view up to the portal entry.
class BSCullingProcess_15389b0
{
public:
    std::uint8_t                unk00000[0x30190];  // 00000
    BSPortalGraphEntry_15389b0* portalGraphEntry;   // 30190
};
static_assert(offsetof(BSCullingProcess_15389b0, portalGraphEntry) == 0x30190, "BSCullingProcess_15389b0::portalGraphEntry offset");

struct NiRect_15389b0
{
    std::int32_t left;    // 0
    std::int32_t right;   // 4
    std::int32_t top;     // 8
    std::int32_t bottom;  // C
};

// One shadow map of a light, with what draws into it.
struct ShadowmapDescriptor_15389b0
{
    float                     unk00[4][4];        // 00
    NiCamera_15389b0*         camera;             // 40
    BSShaderAccumulator*      shaderAccumulator;  // 48
    std::uint32_t             unk50[0x24];        // 50
    BSCullingProcess_15389b0* cullingProcess;     // E0
    std::uint8_t              unkE8[8];           // E8
};
static_assert(offsetof(ShadowmapDescriptor_15389b0, cullingProcess) == 0xE0, "ShadowmapDescriptor_15389b0::cullingProcess offset");
static_assert(sizeof(ShadowmapDescriptor_15389b0) == 0xF0, "ShadowmapDescriptor_15389b0 size");

// A light of the scene.
class BSLight_15389b0 : public NiRefObject
{
public:
    ~BSLight_15389b0() override;                      // 00
    virtual void SetLight(NiLight_15389b0* a_light);  // 02
    virtual bool GetIsShadowLight();                  // 03

    std::uint8_t               unk010[0x38];    // 010
    NiPointer<NiLight_15389b0> light;           // 048
    NiPoint3                   worldTranslate;  // 050
    std::uint8_t               unk05C[0xC4];    // 05C
    BSPortalGraph*             portalGraph;     // 120
    BSCullingProcess_15389b0*  cullingProcess;  // 128
    NiPointer<NiAVObject>      objectNode;      // 130
    BSLensFlareRenderData*     lensFlareData;   // 138
};
static_assert(offsetof(BSLight_15389b0, light) == 0x48, "BSLight_15389b0::light offset");
static_assert(offsetof(BSLight_15389b0, cullingProcess) == 0x128, "BSLight_15389b0::cullingProcess offset");
static_assert(sizeof(BSLight_15389b0) == 0x140, "BSLight_15389b0 size");

// A light that casts shadows.
class BSShadowLight_15389b0 : public BSLight_15389b0
{
public:
    ~BSShadowLight_15389b0() override;               // 00
    virtual bool GetIsFrustumOrDirectionalLight();   // 04
    virtual bool GetIsFrustumLight();                // 05
    virtual bool GetIsDirectionalLight();            // 06
    virtual bool GetIsParabolicLight();              // 07
    virtual bool GetIsOmniLight();                   // 08
    virtual void Accumulate(std::uint32_t& a_nextShadowmap, std::uint32_t a_renderTarget, NiAVObject* a_sceneRoot) = 0;  // 09
    virtual void Render(std::uint32_t& a_nextShadowmap) = 0;     // 0A
    virtual void Unk_0B();                                       // 0B
    virtual void Unk_0C();                                       // 0C; called on a light that casts no shadow this frame
    virtual void Unk_0D() = 0;                                   // 0D
    virtual void Unk_0E() = 0;                                   // 0E
    virtual void Unk_0F() = 0;                                   // 0F
    virtual bool UpdateCamera(const NiCamera_15389b0* a_camera) = 0;  // 10; false when the camera needs no shadow of the light

    // The records list both under the directional light; this function calls them on any shadow light.
    void SetupFocusShadowMaps(NiCamera_15389b0* a_camera);  // callee at 0x155ca00
    void SetupFocusShadowAccumulators();                  // callee at 0x155d110

    ShadowmapDescriptor_15389b0& GetShadowmap(std::uint32_t a_index)
    {
        return static_cast<ShadowmapDescriptor_15389b0*>(shadowmapDescriptors.data)[a_index];
    }

    std::uint32_t                         shadowMapCount;                // 140
    std::uint32_t                         unk144;                        // 144
    BSTArray<ShadowmapDescriptor_15389b0> shadowmapDescriptors;          // 148
    ShadowmapDescriptor_15389b0           focusShadowmapDescriptors[4];  // 160
    std::uint32_t                         maskIndex;                     // 520
    std::uint32_t                         accumulatedIndex;              // 524
    BSTArray<NiPointer<NiAVObject>>       sceneAccumArray;               // 528
    float                                 shadowBiasScale;               // 540
    NiRect_15389b0                        projectedBoundingBox;          // 544
    std::uint32_t                         sceneGraphIndex;               // 554
    bool                                  drawFocusShadows;              // 558
};
static_assert(offsetof(BSShadowLight_15389b0, shadowmapDescriptors) == 0x148, "BSShadowLight_15389b0::shadowmapDescriptors offset");
static_assert(offsetof(BSShadowLight_15389b0, maskIndex) == 0x520, "BSShadowLight_15389b0::maskIndex offset");
static_assert(offsetof(BSShadowLight_15389b0, projectedBoundingBox) == 0x544, "BSShadowLight_15389b0::projectedBoundingBox offset");
static_assert(sizeof(BSShadowLight_15389b0) == 0x560, "BSShadowLight_15389b0 size");

// The root of a scene with shadows. Partial view up to the mask.
class ShadowSceneNode_15389b0 : public NiNode
{
public:
    BSShadowLight_15389b0* GetShadowCasterLightByIndex(std::uint32_t a_index);  // callee at 0x150f8b0
    void EnableLight(BSLight_15389b0* a_light);                               // callee at 0x150e400
    void SetShadowCasterLightArrayEntry(BSShadowLight_15389b0* a_light, std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x150fe80

    std::uint16_t GetShadowLightCount() const { return static_cast<std::uint16_t>(activeShadowLights.size); }

    std::uint64_t                              unk128;                 // 128
    BSTArray<NiPointer<BSLight_15389b0>>       activeLights;           // 130
    BSTArray<NiPointer<BSShadowLight_15389b0>> activeShadowLights;     // 148
    BSTArray<NiPointer<BSLight_15389b0>>       lightQueueAdd;          // 160
    BSTArray<NiPointer<BSLight_15389b0>>       lightQueueRemove;       // 178
    BSTArray<NiPointer<BSLight_15389b0>>       unk190;                 // 190
    std::uint64_t                              unk1A8;                 // 1A8
    BSTArray<NiPointer<NiAVObject>>            litGeometry;            // 1B0
    BSTArray<NiPointer<NiAVObject>>            particleNodes;          // 1C8
    BSTArray<NiPointer<NiAVObject>>            actorRootNodes;         // 1E0
    std::uint64_t                              unk1F8;                 // 1F8
    BSLight_15389b0*                           sunLight;               // 200
    BSLight_15389b0*                           cloudLight;             // 208
    BSShadowLight_15389b0*                     sunShadowDirLight;      // 210
    std::uint64_t                              unk218[6];              // 218
    std::uint32_t                              firstPersonShadowMask;  // 248
};
static_assert(offsetof(ShadowSceneNode_15389b0, activeShadowLights) == 0x148, "ShadowSceneNode_15389b0::activeShadowLights offset");
static_assert(offsetof(ShadowSceneNode_15389b0, sunShadowDirLight) == 0x210, "ShadowSceneNode_15389b0::sunShadowDirLight offset");
static_assert(offsetof(ShadowSceneNode_15389b0, firstPersonShadowMask) == 0x248, "ShadowSceneNode_15389b0::firstPersonShadowMask offset");

// Queues a light that has a lens flare.
void Function153b0e0(BSLight_15389b0* a_light);  // callee at 0x153b0e0

extern BSSceneGraph_15389b0*      g_worldSceneGraph34362e8;    // data at 0x34362e8
extern ShadowSceneNode_15389b0*   g_shadowSceneNode20d68b0;    // data at 0x20d68b0
extern BSCullingProcess_15389b0** g_cullingProcesses34362a0;   // data at 0x34362a0

extern bool                   g_focusShadowsEnabled20d6810;  // data at 0x20d6810
extern std::uint32_t          g_focusShadowCount33d3e90;     // data at 0x33d3e90
extern bool                   g_focusShadowsAssigned3436312;  // data at 0x3436312; a light already has the focus shadows
extern BSShadowLight_15389b0* g_focusShadowLight34869b8;     // data at 0x34869b8; the light that had them last

extern std::uint32_t g_accumulatedLightCount3436300;  // data at 0x3436300
extern std::uint32_t g_nextShadowmap3436304;          // data at 0x3436304
extern std::uint32_t g_nextMaskIndex3436308;          // data at 0x3436308
extern std::uint32_t g_fullScreenShadowMask343630c;   // data at 0x343630c; the shadow maps whose light surrounds the camera
extern bool          g_skipSunShadow3436311;          // data at 0x3436311

extern std::uint32_t g_screenWidth33357f8;            // data at 0x33357f8
extern std::uint32_t g_screenHeight33357fc;           // data at 0x33357fc
extern float         g_resolutionScaleX33364b4;       // data at 0x33364b4
extern float         g_resolutionScaleY33364b8;       // data at 0x33364b8
extern std::uint32_t g_resolutionScaleOff33364c8;     // data at 0x33364c8

void CalculateActiveShadowCasterLights();  // compared: 0x15389b0
