// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling sources through the merged helpers; sibling symbol file fo4-pdb, names only; the pinned image listing).
// Code origin: mixed (original compared function from the pinned image listing; three inline helper bodies adapted from merged repo headers); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1539f10 Main::RenderWorld
// Adapted bodies: AutoMemContext (from merged reconstruction/bscore/AutoMemContext.h); NiRefObject::DecRefCount and NiPointer::~NiPointer (from merged reconstruction/gamebryo/nimain/BSCullingProcess_fee050.h). The origin check also reports NiPoint3::operator- (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33, MIT) and NiPoint3::operator/ (powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:48, GPL-3.0) as similar; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 resembles AutoMemContext::AutoMemContext (via merged repo helper headers; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (via merged repo helper headers; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/memoryusagetracker.cpp:7 resembles AutoMemContext::~AutoMemContext (via merged repo helper headers; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:33 resembles AutoMemContext::~AutoMemContext (via merged repo helper headers; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:525 resembles NiRefObject::DecRefCount (via merged repo helper headers; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (via merged repo helper headers; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (via merged repo helper headers; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (via merged repo helper headers; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:84 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18895 resembles NiAVObject::GetAppCulled (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_6_o2.cpp:606 resembles NiAVObject::GetAppCulled (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "Main_1539f10.h"

namespace
{
    constexpr float kMoveThreshold = 0.01f;

    // Remembers the camera and notes whether it moved since the last call.
    inline void UpdateCameraMoved(NiCamera* a_camera)
    {
        if (!a_camera) {
            g_previousDirection = g_unitAll;
            g_cameraMoved = false;
        } else {
            NiPoint3 position;
            position = a_camera->world.translate;
            NiPoint3 direction;
            a_camera->world.rotate.GetColumn(0, direction);
            const NiPoint3 positionChange = position - g_previousPosition;
            const NiPoint3 directionChange = direction - g_previousDirection;
            const NiPoint3 moved = positionChange / g_previousPosition;
            const NiPoint3 turned = directionChange / g_previousDirection;
            if (moved.x > kMoveThreshold || moved.y > kMoveThreshold || moved.z > kMoveThreshold || turned.x > kMoveThreshold ||
                turned.y > kMoveThreshold || turned.z > kMoveThreshold) {
                g_cameraMoved = true;
            } else {
                g_cameraMoved = false;
            }
            g_previousPosition = position;
            g_previousDirection = direction;
        }
    }
}

// Renders the world: the opaque passes, the screen-space passes that need them, and the blended rest.
void Main::RenderWorld(bool a_arg)
{
    g_renderTarget333637c = 7;
    BSShaderAccumulator* const accumulator = g_accumulator3436230;
    g_camera3698b58 = GetSceneCameraOwner()->GetCamera();
    if (g_sun) {
        g_sun->Function41ca50();
    }
    const bool wasCulled = g_sceneRoot->GetAppCulled();
    g_sceneRoot->SetAppCulled(true);
    accumulator->useEqualDepthTest = true;

    AutoMemContext context(0x41);
    g_shadowState.SetDepthMode(1);
    BSGraphics::Renderer::StartAccumulating(GetSceneCameraOwner()->GetCamera(), accumulator, (a_arg << 4) | 0x41);
    g_renderTargetManager.SetRenderTarget(0, -1, 3, true);
    g_renderTargetManager.SetRenderTarget(1, -1, 3, true);
    g_renderTargetManager.SetRenderTarget(2, -1, 3, true);
    g_renderTargetManager.SetRenderTarget(3, -1, 3, true);
    if (g_improvedSnow) {
        g_renderTargetManager.SetRenderTarget(4, -1, 3, true);
        g_renderTargetManager.SetRenderTarget(5, -1, 3, true);
    }

    g_343639c = false;
    Function1541f40(GetSceneState()->GetOcclusion(), 1, 1);
    if (g_improvedSnow && GetSceneState()->snow->enabled) {
        GetSceneState()->snow->Function1544ab0(1, 0x71);
        g_renderTargetManager.SetRenderTarget(0, -1, 3, true);
    } else {
        CopyShaderPass* const copyShader = GetSceneState()->copyShader;
        copyShader->Function1540ef0(1, 0x71, 0);
        copyShader->Function1540f70(0, 0, g_targetWidth, g_targetHeight, 0, 0);
        copyShader->Dispatch(0, 0);
    }
    g_343639c = true;
    g_343639d = GetSceneState()->reflections->enabled;
    Function1541f40(GetSceneState()->GetOcclusion(), 0x71, 1);

    BSGraphics::Renderer::FinishAccumulatingPostResolveDepth(GetSceneCameraOwner()->GetCamera(), accumulator, g_20d6d10 ? 0x41 : 0x40);
    g_shadowSceneNode->Function150c780(*g_34362a0);
    context.Restore();

    accumulator->useEqualDepthTest = false;
    accumulator->ResetAccumulatorState();
    accumulator->RenderFirstPersonView_End(false);

    {
        NiCamera* const camera = g_31a5000->camera;
        GetSceneCameraOwner()->GetCamera()->PrepareLensFlares();
        CullDescriptor descriptor;
        descriptor.accumulator = g_accumulator3436250;
        descriptor.camera = camera;
        descriptor.unk50 = 1;
        descriptor.sceneRoot = g_31a5000->sceneRoot;
        descriptor.DispatchCullAndAccumulate(0, 0);
        BSGraphics::Renderer::SubmitAccumulator(camera, g_accumulator3436250.ptr, 0);
    }

    const SceneCameraOwner* const owner = g_sceneCameraOwner;
    if (g_33d3da4) {
        UpdateCameraMoved(owner->GetCamera());
    }
    if (g_sun) {
        g_sun->Function41c960(1, accumulator, owner->GetCamera());
    }
    g_33d4c12 = false;
    g_33d4c13 = false;
    g_sceneRoot->SetAppCulled(wasCulled);
}
