// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations and sibling sources, by way of the included headers and the merged units named below; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h; NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h; labelled there
// XMMATRIX, XMFLOAT4X4, XMStoreFloat4x4: DirectXMath, a part of the Windows SDK whose headers the unit includes
// MatrixMultiply: from unmapped/support/FreeFunction_4ae420.h, labelled there
// BSShadowParabolicLight_155d270, BSShadowLight_155d270, BSLight_155d270, ShadowmapDescriptor_155d270, NiCamera_155d270, NiAVObject_155d270, NiTransform_155d270, NiMatrix3_155d270, NiFrustum_155d270, NiRect_155d270, BSShaderAccumulator_155d270: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views of the classes these names start with
// RenderCascade, RenderCameraView, SetDepthStencilRenderTarget, SetRenderTarget, SetClearColors, UpdateRenderTargetsAndStates, SetClearColorFromArray: CRASHLOGGER_PDB(59818@2026.10.24); without parameters
// lightTransform, camera, shaderAccumulator, cullingMode, renderTarget, shadowmapIndex, clipPlanes, unitsPerTexel, port, cullingProcess, clearRenderTarget, isEnabled, shadowMapCount, shadowmapDescriptors, focusShadowmapDescriptors, maskIndex, accumulatedIndex, sceneAccumArray, world, rotate, translate, scale, entry, worldToCam, viewFrustum, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, left, right, top, bottom: CRASHLOGGER_PDB(59818@2026.10.24)
// IsShadowLight, GetIsFrustumLight, GetIsParabolicLight, GetIsOmniLight: CRASHLOGGER_PDB(59818@2026.10.24); in the slots of the merged unit bsshader/BSLightingShaderProperty_151b1e0.h
// Renderer_155d270, GraphicsState_155d270, SetCameraView, CameraView_155d270, view, projection, SceneAccumArray_155d270, Clear, data, capacity, size, Slot02, Slot04, Slot06, unk*, g_*, a_*: GUESS(low)
// DepthStencilTargetProperties_155d270, RenderTargetManager_155d270, arraySize, depthStencilTargetData, height, width: GUESS(low)
#pragma once

#include <DirectXMath.h>

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "gamebryo/nimain/NiPointer.h"

struct NiMatrix3_155d270
{
    NiPoint3 GetColumn(std::uint32_t a_column) const { return NiPoint3(entry[0][a_column], entry[1][a_column], entry[2][a_column]); }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3_155d270) == 0x24, "NiMatrix3 size");

struct NiTransform_155d270
{
    NiMatrix3_155d270 rotate;     // 00
    NiPoint3          translate;  // 24
    float             scale;      // 30
};
static_assert(sizeof(NiTransform_155d270) == 0x34, "NiTransform size");

template <class T>
struct NiRect_155d270
{
    T left;    // 00
    T right;   // 04
    T top;     // 08
    T bottom;  // 0C
};

struct NiFrustum_155d270
{
    float fLeft;    // 00
    float fRight;   // 04
    float fTop;     // 08
    float fBottom;  // 0C
    float fNear;    // 10
    float fFar;     // 14
    bool  bOrtho;   // 18
};
static_assert(sizeof(NiFrustum_155d270) == 0x1C, "NiFrustum size");

class NiAVObject_155d270 : public NiRefObject
{
public:
    std::uint8_t        unk010[0x6C];  // 010
    NiTransform_155d270 world;         // 07C
    std::uint8_t        unk0B0[0x60];  // 0B0
};
static_assert(offsetof(NiAVObject_155d270, world) == 0x7C, "NiAVObject::world offset");
static_assert(sizeof(NiAVObject_155d270) == 0x110, "NiAVObject size");

class NiCamera_155d270 : public NiAVObject_155d270
{
public:
    float             worldToCam[4][4];  // 110
    NiFrustum_155d270 viewFrustum;       // 150
    std::uint8_t      unk16C[0x1C];      // 16C
};
static_assert(offsetof(NiCamera_155d270, viewFrustum) == 0x150, "NiCamera::viewFrustum offset");
static_assert(sizeof(NiCamera_155d270) == 0x188, "NiCamera size");

class BSShaderAccumulator_155d270 : public NiRefObject
{
};

// One shadow map of a light: the camera it is drawn from and its place in the shadow map target.
struct ShadowmapDescriptor_155d270
{
    DirectX::XMFLOAT4X4                    lightTransform;     // 00
    NiPointer<NiCamera_155d270>            camera;             // 40
    NiPointer<BSShaderAccumulator_155d270> shaderAccumulator;  // 48
    std::uint32_t                          cullingMode;        // 50
    std::int32_t                           renderTarget;       // 54
    std::uint32_t                          shadowmapIndex;     // 58
    std::uint8_t                           clipPlanes[0x70];   // 5C
    std::uint32_t                          unitsPerTexel;      // CC
    NiRect_155d270<std::uint32_t>          port;               // D0
    void*                                  cullingProcess;     // E0
    bool                                   clearRenderTarget;  // E8
    bool                                   isEnabled;          // E9
};
static_assert(offsetof(ShadowmapDescriptor_155d270, port) == 0xD0, "ShadowmapDescriptor::port offset");
static_assert(sizeof(ShadowmapDescriptor_155d270) == 0xF0, "ShadowmapDescriptor size");

// The objects queued for a shadow map, each held by a reference.
struct SceneAccumArray_155d270
{
    // Drops every reference and keeps the storage.
    void Clear()
    {
        if (data) {
            NiPointer<NiAVObject_155d270>* const objects = data;
            const std::uint32_t                  count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                objects[i].~NiPointer();
            }
            size = 0;
        }
    }

    NiPointer<NiAVObject_155d270>* data;      // 00
    std::uint32_t                  capacity;  // 08
    std::uint32_t                  unk0C;     // 0C
    std::uint32_t                  size;      // 10
    std::uint32_t                  unk14;     // 14
};
static_assert(sizeof(SceneAccumArray_155d270) == 0x18, "SceneAccumArray size");

class BSLight_155d270 : public NiRefObject
{
public:
    virtual void Slot02();         // 02
    virtual bool IsShadowLight();  // 03

    std::uint8_t unk010[0x130];  // 010
};
static_assert(sizeof(BSLight_155d270) == 0x140, "BSLight size");

class BSShadowLight_155d270 : public BSLight_155d270
{
public:
    virtual void Slot04();               // 04
    virtual bool GetIsFrustumLight();    // 05
    virtual void Slot06();               // 06
    virtual bool GetIsParabolicLight();  // 07
    virtual bool GetIsOmniLight();       // 08

    std::uint32_t                shadowMapCount;                   // 140
    std::uint32_t                unk144;                           // 144
    ShadowmapDescriptor_155d270* shadowmapDescriptors;             // 148
    std::uint8_t                 unk150[0x10];                     // 150
    ShadowmapDescriptor_155d270  focusShadowmapDescriptors[4];     // 160
    std::uint32_t                maskIndex;                        // 520
    std::uint32_t                accumulatedIndex;                 // 524
    SceneAccumArray_155d270      sceneAccumArray;                  // 528
    std::uint8_t                 unk540[0x20];                     // 540
};
static_assert(offsetof(BSShadowLight_155d270, sceneAccumArray) == 0x528, "BSShadowLight::sceneAccumArray offset");
static_assert(sizeof(BSShadowLight_155d270) == 0x560, "BSShadowLight size");

class BSShadowParabolicLight_155d270 : public BSShadowLight_155d270
{
public:
    // Draws one shadow map of the light and keeps the matrix that leads from the world into it.
    void RenderCascade(ShadowmapDescriptor_155d270& a_descriptor, std::uint32_t& a_cascadeCount, std::uint32_t a_flags);  // compared: 0x155d270
};

struct DepthStencilTargetProperties_155d270
{
    std::uint32_t width;      // 00
    std::uint32_t height;     // 04
    std::uint32_t arraySize;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(DepthStencilTargetProperties_155d270) == 0x10, "DepthStencilTargetProperties size");

class RenderTargetManager_155d270
{
public:
    void SetDepthStencilRenderTarget(std::int32_t a_target, std::int32_t a_mode, std::uint32_t a_slice, bool a_readOnly);  // callee at 0x1015670
    void SetRenderTarget(std::uint32_t a_slot, std::int32_t a_target, std::int32_t a_mode, bool a_updateViewport);         // callee at 0x10155b0

    std::uint8_t                         unk000[0xCB0];               // 000
    DepthStencilTargetProperties_155d270 depthStencilTargetData[12];  // CB0
};
static_assert(offsetof(RenderTargetManager_155d270, depthStencilTargetData) == 0xCB0, "RenderTargetManager::depthStencilTargetData offset");

class Renderer_155d270
{
public:
    void SetClearColors(float a_red, float a_green, float a_blue, float a_alpha);  // callee at 0x100a3f0
    void UpdateRenderTargetsAndStates(std::uint32_t a_clearMode);                  // callee at 0x100a050
    void SetClearColorFromArray();                                                 // callee at 0x100a460
};

class GraphicsState_155d270
{
public:
    // guess: builds the matrices of g_cameraView_155d270 for a camera at the position with these axes.
    void SetCameraView(const NiPoint3& a_position, const NiPoint3& a_forward, const NiPoint3& a_up, const NiPoint3& a_right,
        const NiFrustum_155d270& a_frustum, const NiRect_155d270<float>& a_port);  // callee at 0x101c720
};

// The matrices of the camera set last.
struct CameraView_155d270
{
    DirectX::XMMATRIX view;        // 00
    DirectX::XMMATRIX projection;  // 40
};

extern std::uint32_t               g_freeShadowmapSlots_155d270;   // 0x20d8ff8, one bit for each free slice of the shadow map target
extern Renderer_155d270            g_renderer_155d270;             // 0x3331f40
extern RenderTargetManager_155d270 g_renderTargetManager_155d270;  // 0x3335600
extern GraphicsState_155d270       g_graphicsState_155d270;        // 0x33363a0
extern CameraView_155d270          g_cameraView_155d270;           // 0x20cffb0

void RenderCameraView(NiCamera_155d270* a_camera, BSShaderAccumulator_155d270* a_accumulator, std::uint32_t a_flags);  // callee at 0x1515230
DirectX::XMMATRIX __vectorcall MatrixMultiply(DirectX::XMMATRIX M1, const DirectX::XMMATRIX& M2);                      // callee at 0x4ae420
