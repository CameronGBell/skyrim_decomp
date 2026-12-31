// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community headers; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations, through bsshader/ShadowSceneNode_150ed00.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15888d0 BSShadowParabolicLight_15888d0::Accumulate
// CI hash: 0x15888d0 ?Accumulate@BSShadowParabolicLight_15888d0@@UEAAXAEAIIPEAVNiAVObject@@@Z
// Accumulate: CRASHLOGGER_PDB(59818@2026.10.24)
// kLastMaskedShadowmap, kWorldRootChild, kFirstShadowRenderTarget, frontAccumulator, shadowmap, worldRoot, queuedObjects, descriptor, mode, portalEntry: GUESS(low)
#include "BSShadowParabolicLight_15888d0.h"

namespace
{
    // Later shadow maps have no bit of their own in the mask.
    constexpr std::uint32_t kLastMaskedShadowmap = 30;

    // The child of the shadow scene that holds the world.
    constexpr std::uint32_t kWorldRootChild = 3;

    // Shadow render targets are numbered from here.
    constexpr std::uint32_t kFirstShadowRenderTarget = 13;
}

// Collects what casts a shadow from this light. Culls below a_sceneRoot if there is one, else the objects queued for
// the light, else the whole world. A light with two shadow maps fills both in one pass and uses up two numbers.
void BSShadowParabolicLight_15888d0::Accumulate(std::uint32_t& a_nextShadowmap, std::uint32_t a_renderTarget, NiAVObject* a_sceneRoot)
{
    GetShadowmap(0).shaderAccumulator->ResetPasses();
    if (shadowMapCount > 1) {
        GetShadowmap(1).shaderAccumulator->ResetPasses();
    }

    BSShaderAccumulator_15888d0* const frontAccumulator = GetShadowmap(0).shaderAccumulator;
    const std::uint32_t shadowmap = a_nextShadowmap;
    frontAccumulator->flagOverrideMode = shadowmap + 1;
    if (shadowmap <= kLastMaskedShadowmap) {
        frontAccumulator->flagOverrideMask = 1 << shadowmap;
    } else {
        frontAccumulator->flagOverrideMask = 0;
    }

    NiAVObject* const worldRoot = g_shadowSceneNodes20d68b0[sceneGraphIndex]->children.GetAt(kWorldRootChild);
    const std::uint32_t queuedObjects = sceneAccumArray.size;

    if (shadowMapCount == 2) {
        cullingProcess->SetBackHemisphereAccumulator(GetShadowmap(1).shaderAccumulator);
    }

    {
        CullDescriptor_15888d0 descriptor;
        descriptor.camera = GetShadowmap(0).camera;

        std::int32_t mode;
        if (!a_sceneRoot) {
            descriptor.sceneRoot = queuedObjects ? nullptr : worldRoot;
            descriptor.lightData = queuedObjects ? &sceneAccumArray : nullptr;
            mode = queuedObjects ? kCullObjectList : kCullScene;
        } else {
            descriptor.sceneRoot = a_sceneRoot;
            descriptor.lightData = nullptr;
            mode = kCullScene;
        }

        descriptor.accumulator = GetShadowmap(0).shaderAccumulator;
        descriptor.backAccumulator = shadowMapCount == 2 ? GetShadowmap(1).shaderAccumulator : nullptr;
        descriptor.useParabolicProcess = true;
        descriptor.lightRadius = light->radius.x;
        descriptor.cullMode = portalStrict ? kForceMultiBoundsNoUpdate : kIgnoreMultiBounds;
        descriptor.cameraRelatedUpdates = false;

        BSPortalGraphEntry* portalEntry = nullptr;
        if (cullingProcess) {
            portalEntry = cullingProcess->portalGraphEntry;
        }
        descriptor.portalGraphEntry = portalEntry;
        descriptor.ignorePreprocess = true;
        descriptor.renderTargetIndex = a_renderTarget + kFirstShadowRenderTarget;
        descriptor.DispatchCullAndAccumulate(mode, 0);
    }

    ++a_nextShadowmap;
    if (shadowMapCount == 2) {
        ++a_nextShadowmap;
    }
}
