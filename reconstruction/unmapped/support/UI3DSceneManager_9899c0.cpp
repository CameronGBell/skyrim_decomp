// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9899c0 UI3DSceneManager::Render
// Adapted bodies: none.
#include "UI3DSceneManager_9899c0.h"

static inline void UI3DRenderSetBlend(int blend)
{
    if (UI3DRenderBlend != blend || UI3DRenderMask != 255) {
        UI3DRenderBlend = blend;
        UI3DRenderMask = 255;
        UI3DRenderDirty |= 8;
    }
}

static inline void UI3DRenderSetDepth(int depth)
{
    if (UI3DRenderDepth != depth) {
        UI3DRenderDepth = depth;
        UI3DRenderDirty |= 128;
    }
}

// Draw the active interface scene with its optional secondary pass and restore shared render state.
void UI3DSceneManager::Render(int kind, UI3DRenderCamera* camera, bool secondary)
{
    UI3DRenderGuard guard(&sceneLock);
    if ((current != kind && kind != 0) || !UI3DRenderAllowed(UI3DRenderContext))
        return;

    UI3DRenderList objects;
    UI3DRenderCollect(shadow, &objects);
    auto** entries = scenes;
    auto* scene = entries[static_cast<unsigned>(current)];
    if (scene) {
        if (scene->controller)
            UI3DRenderAnimate(scene->controller);
        UI3DRenderAttach(UI3DRenderShadowWorld->shadow, scene->node);
    }
    UI3DRenderUpdate update{0.0f, 0};
    UI3DRenderRefresh(roots[current], &update);
    UI3DRenderBuffers.Select(UI3DRenderBuffers.Current(), 0, 0, false);
    UI3DRenderNormal = false;
    UI3DRenderSetup(UI3DRenderState);
    UI3DRenderRenderer.Begin();

    if (!camera)
        camera = fallback ? fallback : UI3DRenderCameraWorld->defaultCamera;
    primary->SetOrigin(camera->position);
    secondaryPass->SetOrigin(camera->position);
    primary->extraPass = current == 4 && secondary;

    float savedNear = UI3DRenderNear;
    float savedFar = UI3DRenderFar;
    UI3DRenderNear = UI3DRenderNearDefault;
    UI3DRenderFar = UI3DRenderFarDefault;
    UI3DRenderLights(UI3DRenderLighting, lights);
    UI3DRenderActive = true;
    UI3DRenderSpecial = kind == 1 ? true : UI3DRenderSpecial;
    bool effects = UI3DRenderEffects->effect->enabled && kind != 6 && kind != 3;
    UI3DRenderViewport.Configure(camera, effects, true);
    UI3DRenderViewport.Update();
    unsigned flags = 0x200 | unsigned(effects);
    UI3DRenderViewport.SetFlags(camera, flags);

    if (kind) {
        if (current == 4 && UI3DRenderOptions)
            PrepareScene(camera);
        if (secondary) {
            UI3DRenderPass pass;
            pass.Assign(pass.accumulator, secondaryPass);
            pass.Assign(pass.camera, camera);
            pass.Assign(pass.root, roots[current]);
            pass.Submit(0, 0);
            UI3DRenderRenderer.drawing = true;
            UI3DRenderBuffers.Select(UI3DRenderBuffers.Current(), 0, 0, false);
            UI3DRenderRenderer.Resize(UI3DRenderBuffers.Width(), UI3DRenderBuffers.Height(), 0);
            if (UI3DRenderMode != 3) {
                UI3DRenderMode = 3;
                if (UI3DRenderPrevious != 3)
                    UI3DRenderDirty |= 4;
                else
                    UI3DRenderDirty &= ~4;
            }
            UI3DRenderSetDepth(0);
            UI3DRenderSecondary(camera, secondaryPass, 0x20 | unsigned(effects));
            UI3DRenderSetDepth(1);
            UI3DRenderRenderer.drawing = false;
            FinishSecondary();
        }
        UI3DRenderPass pass;
        pass.Assign(pass.accumulator, primary);
        pass.Assign(pass.camera, camera);
        pass.Assign(pass.root, roots[current]);
        pass.Submit(0, 0);
    }

    UI3DRenderSetBlend(2);
    unsigned result = 1;
    if (effects && (kind == 1 || kind == 2 || kind == 7)) {
        UI3DRenderRenderer.Color(0, 0, 0, 0);
        UI3DRenderBuffers.Bind(1, 7, 0, true);
        UI3DRenderRenderer.Reset(0);
        UI3DRenderRenderer.Finish();
    }
    if (kind) {
        UI3DRenderDrawing = true;
        if (kind == 4) {
            UI3DRenderBuffers.Select(UI3DRenderBuffers.Current(), secondary ? 3 : 0, 0, false);
            UI3DRenderRenderer.Color(0, 0, 0, 0);
            UI3DRenderBuffers.Bind(0, 1, 0, true);
        }
        UI3DRenderPrimary(camera, primary, flags);
        if (kind == 4)
            UI3DRenderRenderer.Finish();
        UI3DRenderDrawing = false;
    }
    UI3DRenderSpecial = kind == 1 ? false : UI3DRenderSpecial;
    UI3DRenderReleaseGroup(primary, 5);
    UI3DRenderActive = false;

    unsigned source = -1;
    if (effects) {
        UI3DRenderClear(0);
        UI3DRenderSetBlend(28);
        auto* filter = UI3DRenderEffects->filter;
        filter->scale = 1;
        filter->offset = 0;
        filter->bias = 0;
        filter->weight = 1;
        filter->Apply(source, 85);
        UI3DRenderSetBlend(0);
    }
    auto* target = UI3DRenderEffects->overrideTarget;
    bool active = UI3DRenderEffects->Settings()->active;
    UI3DRenderEffects->Settings()->active = false;
    if (target) {
        UI3DRenderEffects->Prepare();
        UI3DRenderEffects->Resolve();
        UI3DRenderFlush();
        UI3DRenderEffects->Draw(result, 0, 0);
        result = 0;
    } else if (effects && kind != 4) {
        UI3DRenderEffects->effect->mode = 2;
    }
    UI3DRenderEffects->Settings()->active = active;
    if (effects) {
        unsigned destination = source;
        switch (kind) {
        case 0:
        case 1:
        case 2:
        case 7:
            source = 0;
            destination = 41;
            break;
        case 4:
            source = target ? 41 : 1;
            destination = 0;
            break;
        case 5:
            source = result;
            destination = 41;
            break;
        }
        if (!target) {
            auto* effect = UI3DRenderEffects->effect;
            result = effect->Process(source, destination);
            UI3DRenderClear(0);
        }
        if (result)
            UI3DRenderEffects->Composite(34, result, 0, nullptr);
    } else {
        UI3DRenderBuffers.Bind(1, source, 3, true);
        UI3DRenderBuffers.Bind(2, source, 3, true);
    }
    UI3DRenderBuffers.Select(UI3DRenderBuffers.Current(), 0, 0, false);
    UI3DRenderRenderer.Reset(0);
    UI3DRenderNear = savedNear;
    UI3DRenderFar = savedFar;
    UI3DRenderNormal = true;
    UI3DRenderRestore(&objects, 0);
}
