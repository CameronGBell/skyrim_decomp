// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger names and layouts; the merged pass units; FNV, Fallout 3 and Fallout 4 sibling bodies that the origin check names, not opened).
// Code origin: original reconstruction from the pinned image listing; the shadow state and SetCullMode have the form of the merged unit bsshader/BSBatchRenderer_155ff40.
// Adapted bodies: none known; the header names the bodies that NiPoint3::Dot resembles.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetCullMode, kCullModeDirtyBit, front, more, pass, passDepth, property, effectsSkipped, isEffect, mode: GUESS(low)
// 0x15618b0 BSBatchRenderer::RenderAlphaSortedPasses
// CI hash: 0x15618b0 ?RenderAlphaSortedPasses@BSBatchRenderer@@QEAAXPEAUNiPoint3@@MMI@Z
#include "BSBatchRenderer_15618b0.h"

namespace {
constexpr std::uint32_t kCullModeDirtyBit = 0x20u;

// Changes the rasterizer cull mode and marks it dirty when it differs.
inline void SetCullMode(std::uint32_t mode)
{
    if (g_shadowState20cfc00.rasterCullMode != mode) {
        g_shadowState20cfc00.rasterCullMode = mode;
        g_shadowState20cfc00.dirtyFlags |= kCullModeDirtyBit;
    }
}
}  // namespace

// Draws the alpha passes back to front, flushing each pending alpha group once the passes reach its depth.
void BSBatchRenderer::RenderAlphaSortedPasses(NiPoint3* viewDirection, float radiusScale, float farDepth, std::uint32_t drawFlags)
{
    float passDepth = 0.0f;
    bool more = true;
    farDepth += g_depthBias17eab78;
    BSGeometry* front = alphaGroup->FrontGeometry();
    while ((front || g_alphaGroupCount36939d0) && more) {
        more = false;

        BSRenderPass* pass;
        if (alphaGroup->count > 0) {
            pass = alphaGroup->passList.head;
            if (pass) {
                // depth of the near side of the bound along the view direction
                passDepth = alphaGroup->FrontGeometry()->worldBound.center.Dot(*viewDirection) - radiusScale * pass->geometry->worldBound.radius;
            }
        } else {
            pass = nullptr;
        }

        // draw the pending groups that lie behind the pass
        while (g_alphaGroupCount36939d0) {
            if (passDepth >= g_alphaGroups3693a00[g_alphaGroupCount36939d0 - 1].depth && pass) {
                break;
            }
            if (farDepth > g_alphaGroups3693a00[g_alphaGroupCount36939d0 - 1].depth) {
                break;
            }
            g_alphaGroups3693a00[g_alphaGroupCount36939d0 - 1].Function155df50(drawFlags);
            --g_alphaGroupCount36939d0;
        }

        if (!pass || !(passDepth >= farDepth)) {
            continue;
        }

        BSShaderProperty* property = pass->geometry->shaderProperty;
        if (property) {
            const bool effectsSkipped = g_renderMode33d3db0 == kEffectsSkippedRenderMode;
            const bool isEffect = property->GetRTTI() == &NiRTTI_BSEffectShaderProperty;
            if (!effectsSkipped || !isEffect) {
                if ((property->flags & BSShaderProperty::kTwoSided) > 0) {
                    SetCullMode(0);
                } else {
                    SetCullMode(1);
                }
                SetupAndDrawPass(pass, pass->passEnum, true, drawFlags);
            }
        }

        more = true;
        alphaGroup->PopFront();
        front = alphaGroup->FrontGeometry();
    }
    SetCullMode(1);
}
