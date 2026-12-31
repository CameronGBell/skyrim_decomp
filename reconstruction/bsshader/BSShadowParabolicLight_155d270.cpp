// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations and sibling sources, by way of the included headers and the merged units the header names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x155d270 BSShadowParabolicLight_155d270::RenderCascade
// CI hash: 0x155d270 ?RenderCascade@BSShadowParabolicLight_155d270@@QEAAXAEAUShadowmapDescriptor_155d270@@AEAII@Z
// Adapted bodies: none known. TakeShadowmapSlot has the form of Function155d7c0 in the merged unit unmapped/support/FreeFunction_155d7c0.cpp.
// TakeShadowmapSlot, kDefaultShadowTarget, kShadowMapFlag: GUESS(low)
#include "BSShadowParabolicLight_155d270.h"

#include <utility>

using namespace DirectX;

// The depth target of a shadow map that names none.
constexpr std::int32_t kDefaultShadowTarget = 4;

// guess: marks the drawing of a shadow map.
constexpr std::uint32_t kShadowMapFlag = 1 << 10;

// Takes the lowest free slice of the shadow map target; it is also zero when none is free.
static inline std::uint32_t TakeShadowmapSlot()
{
    std::uint32_t slot = 0;
    if (g_freeShadowmapSlots_155d270) {
        std::uint32_t mask = 1;
        while (!(mask & g_freeShadowmapSlots_155d270)) {
            mask <<= 1;
            ++slot;
        }
        g_freeShadowmapSlots_155d270 &= ~mask;
    }
    return slot;
}

// Allocates a shadow-map slice if needed, clears and binds the target, and renders one parabolic cascade.
void BSShadowParabolicLight_155d270::RenderCascade(ShadowmapDescriptor_155d270& a_descriptor, std::uint32_t& a_cascadeCount, std::uint32_t a_flags)
{
    sceneAccumArray.Clear();
    ++a_cascadeCount;

    if (a_descriptor.renderTarget == -1) {
        a_descriptor.renderTarget = kDefaultShadowTarget;
        a_descriptor.shadowmapIndex = TakeShadowmapSlot();
    }

    g_renderer_155d270.SetClearColors(1.0f, 1.0f, 1.0f, 1.0f);
    if (a_descriptor.clearRenderTarget) {
        g_renderTargetManager_155d270.SetDepthStencilRenderTarget(a_descriptor.renderTarget, 1, a_descriptor.shadowmapIndex, false);
        g_renderTargetManager_155d270.SetRenderTarget(0, -1, 3, true);
        g_renderer_155d270.UpdateRenderTargetsAndStates(0);
    }
    RenderCameraView(a_descriptor.camera, a_descriptor.shaderAccumulator, a_flags | kShadowMapFlag);
    g_renderer_155d270.SetClearColorFromArray();

    NiCamera_155d270* const camera = a_descriptor.camera;
    // The camera draws to the whole target.
    NiRect_155d270<float> port;
    port.left = 0.0f;
    port.right = 1.0f;
    port.bottom = 0.0f;
    port.top = 1.0f;
    NiFrustum_155d270 frustum = camera->viewFrustum;
    if (frustum.bOrtho && !GetIsParabolicLight()) {
        // Widen the view from the light's part of the target to the whole of it.
        const std::uint32_t mapBottom = a_descriptor.port.bottom;
        const float targetHeight = static_cast<float>(g_renderTargetManager_155d270.depthStencilTargetData[a_descriptor.renderTarget].height);
        const float viewHeight = targetHeight / static_cast<float>(a_descriptor.port.top - mapBottom) * (frustum.fTop - frustum.fBottom);
        frustum.fBottom -= static_cast<float>(mapBottom) * viewHeight / targetHeight;
        frustum.fRight = static_cast<float>(g_renderTargetManager_155d270.depthStencilTargetData[a_descriptor.renderTarget].width) / static_cast<float>(a_descriptor.port.right - a_descriptor.port.left) * (frustum.fRight - frustum.fLeft) + frustum.fLeft;
        frustum.fTop = frustum.fBottom + viewHeight;
    }

    // The rows of a texture run downwards.
    std::swap(frustum.fBottom, frustum.fTop);

    g_graphicsState_155d270.SetCameraView(camera->world.translate, camera->world.rotate.GetColumn(0), camera->world.rotate.GetColumn(1), camera->world.rotate.GetColumn(2), frustum, port);
    XMMATRIX view = g_cameraView_155d270.view;
    XMMATRIX toTarget = g_cameraView_155d270.projection;
    const XMMATRIX projection = toTarget;
    if (frustum.bOrtho && !GetIsParabolicLight()) {
        // Moves the projected range from [-1, 1] to the [0, 1] of texture coordinates.
        XMMATRIX textureSpace;
        textureSpace.r[0].m128_f32[0] = 0.5f;
        textureSpace.r[1].m128_f32[0] = 0.0f;
        textureSpace.r[2].m128_f32[0] = 0.0f;
        textureSpace.r[3].m128_f32[0] = 0.5f;
        textureSpace.r[0].m128_f32[1] = 0.0f;
        textureSpace.r[1].m128_f32[1] = 0.5f;
        textureSpace.r[2].m128_f32[1] = 0.0f;
        textureSpace.r[3].m128_f32[1] = 0.5f;
        textureSpace.r[0].m128_f32[2] = 0.0f;
        textureSpace.r[1].m128_f32[2] = 0.0f;
        textureSpace.r[2].m128_f32[2] = 1.0f;
        textureSpace.r[3].m128_f32[2] = 0.0f;
        textureSpace.r[0].m128_f32[3] = 0.0f;
        textureSpace.r[1].m128_f32[3] = 0.0f;
        textureSpace.r[2].m128_f32[3] = 0.0f;
        textureSpace.r[3].m128_f32[3] = 1.0f;
        toTarget = MatrixMultiply(projection, textureSpace);
    }

    // The last row moves the camera's position to the origin, along its right, up and forward axes.
    view.r[3].m128_f32[0] = -(camera->world.translate.x * camera->world.rotate.entry[0][2] + camera->world.translate.y * camera->world.rotate.entry[1][2] + camera->world.translate.z * camera->world.rotate.entry[2][2]);
    view.r[3].m128_f32[1] = -(camera->world.translate.x * camera->world.rotate.entry[0][1] + camera->world.translate.y * camera->world.rotate.entry[1][1] + camera->world.translate.z * camera->world.rotate.entry[2][1]);
    view.r[3].m128_f32[2] = -(camera->world.translate.x * camera->world.rotate.entry[0][0] + camera->world.translate.y * camera->world.rotate.entry[1][0] + camera->world.translate.z * camera->world.rotate.entry[2][0]);
    XMStoreFloat4x4(&a_descriptor.lightTransform, MatrixMultiply(view, toTarget));
}
