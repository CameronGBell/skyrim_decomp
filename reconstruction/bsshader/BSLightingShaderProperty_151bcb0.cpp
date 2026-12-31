// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling symbol map; compared functions from the pinned image; sibling decompilation code through NiNode_ee1330.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x151bcb0 BSLightingShaderProperty::GetRenderPasses_LocalMap
// CI hash: 0x151bcb0 ?GetRenderPasses_LocalMap@BSLightingShaderProperty@@UEAAPEAURenderPassArray@BSShaderProperty@@PEAVBSGeometry@@W4RENDER_MODE@@PEAVBSShaderAccumulator@@@Z
// kRenderPassMemoryContext, kUtilityShaderIndex, kUtilityTechniqueBase, kTechnique*: GUESS(low)
// Unk14e9f60, Function14e9f60: from unmapped/leaves/Unk14e9f60_14e9f60.h, labelled there
// Adapted bodies: none
#include "BSLightingShaderProperty_151bcb0.h"

#include "unmapped/leaves/Unk14e9f60_14e9f60.h"

namespace
{
    constexpr std::uint32_t kRenderPassMemoryContext = 30;
    constexpr std::int32_t  kUtilityShaderIndex = 3;

    // The first pass number of the utility shader, and the bits its pass numbers are made of.
    constexpr std::uint32_t kUtilityTechniqueBase = 0x2B;
    constexpr std::uint32_t kTechniqueAlphaTest = 0x80;
    constexpr std::uint32_t kTechniqueUnk25 = 1u << 25;
    constexpr std::uint32_t kTechniqueUnk28 = 1u << 28;
}

// Landscape is drawn with its usual passes, everything else with one pass of the utility shader.
BSShaderProperty::RenderPassArray* BSLightingShaderProperty::GetRenderPasses_LocalMap(BSGeometry* a_geometry, RENDER_MODE a_renderMode, BSShaderAccumulator* a_accumulator)
{
    AutoMemContext memoryContext(kRenderPassMemoryContext);

    if (flags & kMultiTextureLandscape) {
        return GetRenderPasses(a_geometry, a_renderMode, a_accumulator);
    }

    if (depthPasses[0].head) {
        depthPasses[0].MoveHeadToOtherArray(&depthPasses[previousDepthPasses]);
    }
    if (lastAccumulatedFrameCount != g_accumulatedFrameCount) {
        depthPasses[currentDepthPasses].Clear();
        currentDepthPasses = previousDepthPasses;
        previousDepthPasses ^= 3;
    }

    RenderPassArray* passes = nullptr;
    const NiAlphaProperty* const alphaProperty = a_geometry->alphaProperty;
    const float opacity = fadeNode->GetCurrentFade() * static_cast<const BSLightingShaderMaterialBase*>(material)->materialAlpha;

    if (g_renderMode == static_cast<std::int32_t>(RENDER_MODE::kUnk13)) {
        const std::int32_t state = static_cast<std::int32_t>(a_renderMode) << 8;
        if (lastRenderPassState != state) {
            lastRenderPassState = state;
            renderPassList.Clear();
            const std::uint32_t technique = GetUtilityTechnique() | kTechniqueUnk28;
            BSRenderPass* const pass = renderPassList.AppendNew(static_cast<BSShader*>(Unk14e9f60::Function14e9f60(kUtilityShaderIndex)), this, a_geometry,
                technique + kUtilityTechniqueBase, 0, nullptr, nullptr, nullptr, nullptr);
            pass->accumulationHint = 0;
        }
        passes = &renderPassList;
    } else if (!(flags & (kSkinned | kRefraction)) && !(alphaProperty && alphaProperty->GetAlphaBlending()) && opacity >= 1.0f) {
        const std::int32_t state = static_cast<std::int32_t>(a_renderMode) << 8;
        if (lastRenderPassState != state) {
            lastRenderPassState = state;
            renderPassList.Clear();
            std::uint32_t technique = GetUtilityTechnique();
            if (alphaProperty && alphaProperty->GetAlphaTesting()) {
                technique |= kTechniqueAlphaTest;
            }
            technique |= kTechniqueUnk25;
            BSRenderPass* const pass = renderPassList.AppendNew(g_utilityShader, this, a_geometry, technique + kUtilityTechniqueBase, 0, nullptr, nullptr, nullptr, nullptr);
            pass->accumulationHint = 0;
        }
        passes = &renderPassList;
    }
    return passes;
}
