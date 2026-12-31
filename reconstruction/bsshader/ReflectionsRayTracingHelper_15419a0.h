// Source exposure: mixed (community declarations; CrashLogger PDB names; Microsoft DirectXMath, public MIT source; the pinned image listing; declarations of Renderer_1008c40.h, BSImagespaceShader_1565090.h and Setting_692eb0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// ReflectionsRayTracingHelper_15419a0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after InitReflectionsRayTracingHelper, the name of the constructor at 0x1541850; the address suffix is ours
// GetDepthStencilTarget_MAIN, SetRenderTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// ReflectionTarget_15419a0, kNone, kMainOnlyAlpha, kSSRRaw: CRASHLOGGER_PDB(59818@2026.10.24); the values of RENDER_TARGET, spelled in this project's style
// ViewData, viewUp, viewRight, viewDir, viewMat: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) STANDIN; partial view, the members after viewMat are left out
// NiCamera: EXE_RTTI
// Setting: from skyrim_shared/forms/Setting_692eb0.h, labelled there
// g_rayTracingSetting0, g_rayTracingSetting1, g_rayTracingSetting2: GUESS(low); numbered after the constant each value fills
// XMVECTOR, XMMATRIX, XMFLOAT3, XMVector3Transform, XMStoreFloat3, g_XMIdentityR2: Windows API names; they come with DirectXMath, a part of the Windows SDK whose headers the unit includes
// ReflectionsShader_15419a0, SetConstants, GraphicsState_15419a0, GetViewData, RenderTargetManager_15419a0, g_graphicsState, g_renderTargetManager, g_reflectionCamera: GUESS(low) STANDIN
// RayTracingConstants_15419a0, param0, param1, param2, inverseParam0, viewSpaceUp, unk1C: GUESS(low)
// SetDepthTexture, RenderReflections, shader, unk08, enabled, rendered, unk12, unk18, unk30, maskTarget, kTargetMode, kInputCount, kClamp, kPoint, kBilinear, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <DirectXMath.h>

#include "../skyrim_shared/forms/Setting_692eb0.h"
#include "BSImagespaceShader_1565090.h"
#include "Renderer_1008c40.h"

class NiCamera;

// The render targets this pass names.
enum ReflectionTarget_15419a0 : std::int32_t
{
    kNone = -1,
    kMainOnlyAlpha = 3,
    kSSRRaw = 110
};

// The constants of the ray tracing shader.
struct RayTracingConstants_15419a0
{
    float             param0;         // 00
    float             param1;         // 04
    float             param2;         // 08
    float             inverseParam0;  // 0C
    DirectX::XMFLOAT3 viewSpaceUp;    // 10
    float             unk1C;          // 1C
};
static_assert(sizeof(RayTracingConstants_15419a0) == 0x20, "RayTracingConstants_15419a0 size");

class ReflectionsShader_15419a0 : public BSImagespaceShader
{
public:
    void SetConstants(const RayTracingConstants_15419a0* a_constants);  // callee at 0x158b7a0
};

// The start of the matrices kept for one camera.
struct ViewData
{
    DirectX::XMVECTOR viewUp;     // 00
    DirectX::XMVECTOR viewRight;  // 10
    DirectX::XMVECTOR viewDir;    // 20
    DirectX::XMMATRIX viewMat;    // 30
};
static_assert(offsetof(ViewData, viewMat) == 0x30, "viewMat offset");

class GraphicsState_15419a0
{
public:
    const ViewData* GetViewData(const NiCamera* a_camera, bool a_useJitter);  // callee at 0x101ccb0
};

class RenderTargetManager_15419a0
{
public:
    void         SetRenderTarget(std::uint32_t a_slot, std::int32_t a_target, std::uint32_t a_mode, bool a_updateViewport);  // callee at 0x10155b0
    std::int32_t GetDepthStencilTarget_MAIN();  // callee at 0x1015790
};

extern GraphicsState_15419a0       g_graphicsState;        // 0x33363a0
extern RenderTargetManager_15419a0 g_renderTargetManager;  // 0x3335600
extern const NiCamera*             g_reflectionCamera;     // 0x3436370

extern Setting g_rayTracingSetting0;  // 0x20d8708
extern Setting g_rayTracingSetting1;  // 0x20d8720
extern Setting g_rayTracingSetting2;  // 0x20d8750

// Runs the screen space reflection passes.
class ReflectionsRayTracingHelper_15419a0
{
public:
    std::int32_t RenderReflections(std::int32_t a_source, std::int32_t a_target);  // compared: 0x15419a0

    ReflectionsShader_15419a0* shader;       // 00
    void*                      unk08;        // 08
    bool                       enabled;      // 10
    bool                       rendered;     // 11
    std::uint8_t               unk12[0x6];   // 12
    std::uint8_t               unk18[0x18];  // 18
    bool                       unk30;        // 30
    std::int32_t               maskTarget;   // 34
};
static_assert(offsetof(ReflectionsRayTracingHelper_15419a0, enabled) == 0x10, "enabled offset");
static_assert(offsetof(ReflectionsRayTracingHelper_15419a0, rendered) == 0x11, "rendered offset");
static_assert(offsetof(ReflectionsRayTracingHelper_15419a0, maskTarget) == 0x34, "maskTarget offset");
