// Source exposure: mixed (the sources named in the header).
// Code origin: adapted from the sibling body cited in the header, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x658270 Main::Function658270
#include "Main_658270.h"

// Draws the shape below a decal from a camera that looks at the decal's place, and counts with a query what of it can be seen.
void Main::Function658270(BSTempEffectSimpleDecal* a_decal, NiPointer<NiCamera>& a_camera, NiPointer<BSShaderAccumulator>& a_accumulator)
{
    constexpr float         kCameraDistance = 50.0f;
    constexpr float         kNearPlane = 0.1f;
    constexpr std::int32_t  kDecalDepthTarget = 5;
    constexpr std::uint32_t kDecalRenderMode = 0x1B;

    const NiMatrix3 rotation = a_decal->emitterRotation;
    const NiPoint3  right(rotation.entry[0][0], rotation.entry[1][0], rotation.entry[2][0]);
    const NiPoint3  up(rotation.entry[0][1], rotation.entry[1][1], rotation.entry[2][1]);
    NiPoint3        direction;
    direction.x = rotation.entry[0][2];
    direction.y = rotation.entry[1][2];
    direction.z = rotation.entry[2][2];
    // the camera looks along its first axis
    NiMatrix3 basis;
    basis.SetCol(0, -direction.x, -direction.y, -direction.z);
    basis.SetCol(1, up.x, up.y, up.z);
    basis.SetCol(2, right.x, right.y, right.z);

    direction.Unitize();
    direction *= kCameraDistance;
    const NiPoint3 origin = a_decal->origin1 + direction;

    const float width = a_decal->width;
    const float inverseScale = 1.0f / a_decal->avShape->world.scale;
    const float halfWidth = width * 0.5f * inverseScale;
    const float halfHeight = a_decal->height * 0.5f * inverseScale;
    const float farPlane = a_decal->depth + kCameraDistance;
    NiFrustum frustum(false);
    frustum.bOrtho = true;
    frustum.fNear = kNearPlane;
    frustum.fLeft = -halfWidth;
    frustum.fRight = halfWidth;
    frustum.fTop = halfHeight;
    frustum.fBottom = -halfHeight;
    frustum.fFar = farPlane;

    a_camera->local.translate = origin;
    a_camera->local.rotate = basis;
    a_camera->SetViewFrustum(frustum);
    NiUpdateData data;
    a_camera->UpdateObjectUpwards(data);

    g_renderTargetManager3335600.SetRenderTarget(0, -1, 3, true);
    g_renderTargetManager3335600.SetDepthStencilRenderTarget(kDecalDepthTarget, a_decal->unk31 ? 0 : 3, 0, false);
    a_decal->occlusionQuery = g_renderer3331f40.Function1010670();
    g_renderer3331f40.Function10106b0(a_decal->occlusionQuery);
    g_state33363a0.Function101ce50(a_camera->port);

    a_accumulator->activeShadowSceneNode = g_shadowSceneNode20d68b0;
    a_accumulator->renderMode = kDecalRenderMode;
    CullDescriptor descriptor;
    descriptor.accumulator = a_accumulator;
    descriptor.camera = a_camera;
    descriptor.sceneRoot = a_decal->avShape.get();
    descriptor.DispatchCullAndAccumulate(0, 0);
    BSGraphics::Renderer::SubmitAccumulator(a_camera.get(), a_accumulator.get(), 0);
    BSShaderManager::SetRenderMode(0);
    g_renderer3331f40.Function10106d0(a_decal->occlusionQuery);
}
