// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community headers; sibling sources through the included headers; the project's earlier draft of this function).
// Code origin: original reconstruction from the pinned image listing; the control flow follows the project's earlier draft.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through bsshader/ShadowSceneNode_150ed00.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x15389b0 CalculateActiveShadowCasterLights
// CI hash: 0x15389b0 ?CalculateActiveShadowCasterLights@@YAXXZ
// CalculateActiveShadowCasterLights: CRASHLOGGER_PDB(59818@2026.10.24)
// kMaxAccumulatedLights, kScreenRectEpsilon, camera, sceneNode, accumulatedCount, useFocusShadows, sunLight, light, isFocusLight, maskIndex, niLight, toLight, lightRadius, screenMin, screenMax, distance, bound, widthScale, heightScale, width, height, i: GUESS(low)
#include "FreeFunction_15389b0.h"

namespace
{
    // The sun and the other lights together.
    constexpr std::int32_t kMaxAccumulatedLights = 4;

    constexpr float kScreenRectEpsilon = 0.00001f;
}

// Picks the lights that cast shadows this frame, collects what each one draws into its shadow maps and works out the
// part of the screen it can reach. One of them also gets the focus shadows.
void CalculateActiveShadowCasterLights()
{
    NiCamera_15389b0* camera = g_worldSceneGraph34362e8->camera;
    ShadowSceneNode_15389b0* sceneNode = g_shadowSceneNode20d68b0;
    std::int32_t accumulatedCount = 0;
    const bool useFocusShadows = g_focusShadowsEnabled20d6810 && g_focusShadowCount33d3e90 != 0;

    if (!g_skipSunShadow3436311) {
        BSShadowLight_15389b0* sunLight = sceneNode->sunShadowDirLight;
        sunLight->Accumulate(g_nextShadowmap3436304, 0, nullptr);
        if (useFocusShadows) {
            sunLight->SetupFocusShadowAccumulators();
            sunLight->drawFocusShadows = true;
            g_focusShadowsAssigned3436312 = true;
            g_focusShadowLight34869b8 = nullptr;
        }
        if (sunLight->lensFlareData) {
            Function153b0e0(sunLight);
        }
        accumulatedCount = 1;
    }

    // Without the sun, the light that had the focus shadows last keeps them.
    if (useFocusShadows && !g_focusShadowsAssigned3436312) {
        for (std::uint32_t i = 0; i < sceneNode->GetShadowLightCount(); ++i) {
            BSShadowLight_15389b0* light = sceneNode->GetShadowCasterLightByIndex(i);
            if (light) {
                const bool isFocusLight = g_focusShadowLight34869b8 == light && !g_focusShadowsAssigned3436312;
                light->drawFocusShadows = isFocusLight;
                g_focusShadowsAssigned3436312 = isFocusLight;
            }
        }
    }

    g_focusShadowLight34869b8 = nullptr;
    for (std::uint32_t i = 0; i < sceneNode->GetShadowLightCount(); ++i) {
        BSShadowLight_15389b0* light = sceneNode->GetShadowCasterLightByIndex(i);
        if (!light) {
            continue;
        }

        if (accumulatedCount < kMaxAccumulatedLights && light->UpdateCamera(camera) &&
            light->GetShadowmap(0).cullingProcess && light->GetShadowmap(0).cullingProcess->portalGraphEntry &&
            g_cullingProcesses34362a0[0]->portalGraphEntry->HasSharedRoomVisibility(light->GetShadowmap(0).cullingProcess->portalGraphEntry)) {
            if (light->drawFocusShadows || (!g_focusShadowsAssigned3436312 && light->GetIsFrustumOrDirectionalLight())) {
                light->SetupFocusShadowMaps(camera);
                light->SetupFocusShadowAccumulators();
                light->drawFocusShadows = true;
                g_focusShadowsAssigned3436312 = true;
                g_focusShadowLight34869b8 = light;
            }

            sceneNode->EnableLight(light);
            sceneNode->SetShadowCasterLightArrayEntry(light, g_nextShadowmap3436304, 1);
            const std::uint32_t maskIndex = g_nextMaskIndex3436308++;
            light->maskIndex = maskIndex;

            const NiLight_15389b0* niLight = light->light;
            const NiPoint3 toLight = niLight->world.translate - camera->world.translate;
            const float lightRadius = niLight->radius.x;
            NiPoint3 screenMin(0.0f, 0.0f, 0.0f);
            NiPoint3 screenMax(0.0f, 0.0f, 0.0f);
            const float distance = Length(toLight);
            if (distance < lightRadius + camera->viewFrustum.nearPlane) {
                // The light surrounds the camera and can reach the whole screen.
                g_fullScreenShadowMask343630c |= 1 << g_nextShadowmap3436304;
                screenMin.x = screenMin.y = -1.0f;
                screenMax.x = screenMax.y = 1.0f;
            } else {
                // The bound moves to the side of the light that faces the camera.
                NiBound bound;
                bound.center = niLight->world.translate - toLight * lightRadius / distance;
                bound.radius = lightRadius;
                camera->WorldBoundToScreenRect(bound, screenMin, screenMax, kScreenRectEpsilon);
            }

            const float widthScale = g_resolutionScaleOff33364c8 ? 1.0f : g_resolutionScaleX33364b4;
            const std::uint32_t width = static_cast<std::uint32_t>(static_cast<float>(g_screenWidth33357f8) * widthScale);
            const float heightScale = g_resolutionScaleOff33364c8 ? 1.0f : g_resolutionScaleY33364b8;
            const std::uint32_t height = static_cast<std::uint32_t>(static_cast<float>(g_screenHeight33357fc) * heightScale);
            light->projectedBoundingBox.bottom = static_cast<std::int32_t>((0.5f - screenMax.y * 0.5f) * static_cast<float>(height));
            light->projectedBoundingBox.top = static_cast<std::int32_t>((0.5f - screenMin.y * 0.5f) * static_cast<float>(height));
            light->projectedBoundingBox.left = static_cast<std::int32_t>((screenMin.x + 1.0f) * 0.5f * static_cast<float>(width));
            light->projectedBoundingBox.right = static_cast<std::int32_t>((screenMax.x + 1.0f) * 0.5f * static_cast<float>(width));

            light->Accumulate(g_nextShadowmap3436304, accumulatedCount, nullptr);
            if (light->lensFlareData) {
                Function153b0e0(light);
            }
            ++accumulatedCount;
        } else {
            light->cullingProcess->portalGraphEntry->ClearVisibility();
            light->Unk_0C();
        }
    }

    sceneNode->firstPersonShadowMask = g_fullScreenShadowMask343630c;
    g_accumulatedLightCount3436300 = accumulatedCount;
}
