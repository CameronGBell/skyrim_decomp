// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; sibling decompilation through NiNode_ee1330.h; other sibling resemblances declared only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152c700 BSWaterShaderProperty::GetRenderPasses
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_e_f5_mnipoint3copy-nipoint3.cpp:209 resembles BSWaterShaderProperty::SetWaterFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BSWaterShaderProperty_152c700.h"

namespace
{
    constexpr std::uint32_t kMaxLights = 7;
    constexpr std::uint32_t kTechniqueBase = 0x5C000071;

    inline bool IsShadowMapMode(RENDER_MODE a_mode) { return a_mode >= 0xC && a_mode <= 0xF; }
    inline bool IsLocalMapMode(RENDER_MODE a_mode) { return a_mode >= 0x10 && a_mode <= 0x11; }

    // Several lights, vertex texture coordinates or the property's own flag select the variant with texture coordinates.
    inline void SetTechnique(std::uint32_t& a_technique, std::uint32_t a_base, bool a_force, std::uint64_t a_texCoords, std::uint32_t a_lightCount)
    {
        if (!a_force) {
            a_technique = a_base;
            if (a_texCoords == 0 && a_lightCount <= 1) {
                return;
            }
        }
        a_technique = a_base | 0x2;
    }
}

// The list with the single pass of the simple water.
inline BSShaderProperty::RenderPassArray* BSWaterShaderProperty::GetRenderPasses_Simple(BSGeometry* a_geometry)
{
    std::uint32_t technique = 0x4802 + (a_geometry->HasVertexColors() ? 1 : 0);
    if ((waterFlags & kUseReflections) > 0) {
        technique = 0x4806 + (a_geometry->HasVertexColors() ? 1 : 0);
    }
    if ((waterFlags & kUseCubemapReflections) > 0) {
        technique |= 0x100;
    }
    technique += kTechniqueBase;
    if (simplePassList.head && simplePassList.head->passEnum != technique) {
        simplePassList.Clear();
    }
    if (!simplePassList.head) {
        simplePassList.AppendNew(g_waterShader, this, a_geometry, technique, 0, nullptr, nullptr, nullptr, nullptr);
    }
    return &simplePassList;
}

// The pass kept for the geometry, built on first use under the render context lock.
inline BSRenderPass* BSWaterShaderProperty::GetCachedRenderPass(BSGeometry* a_geometry)
{
    if (!cachedPass) {
        const std::uint64_t description = a_geometry->vertexDesc;
        BSSpinLockGuard guard(*GetThreadRenderContextLock());
        if (static_cast<std::uint32_t>((description >> 22) & 0x3C)) {
            cachedPass = g_waterShader->MakeRenderPass(this, a_geometry, 0x5C00006E, 0, nullptr);
        } else {
            cachedPass = g_waterShader->MakeRenderPass(this, a_geometry, 0x5C00006D, 0, nullptr);
        }
    }
    return cachedPass;
}

// The pass kept for the geometry, built on first use under the render context lock.
inline BSRenderPass* BSWaterShaderProperty::GetCachedRenderPass152cfb0(BSGeometry* a_geometry)
{
    if (!cachedPass) {
        const std::uint64_t description = a_geometry->vertexDesc;
        BSSpinLockGuard guard(*GetThreadRenderContextLock());
        if (static_cast<std::uint32_t>((description >> 22) & 0x3C)) {
            cachedPass = g_waterShader->MakeRenderPass(this, a_geometry, 0x5C000070, 0, nullptr);
        } else {
            cachedPass = g_waterShader->MakeRenderPass(this, a_geometry, 0x5C00006F, 0, nullptr);
        }
    }
    return cachedPass;
}

// Rebuilds the list when the underwater state, the render mode or the lights changed: the water pass, the kept pass, and one pass for the lights.
BSShaderProperty::RenderPassArray* BSWaterShaderProperty::GetRenderPasses(BSGeometry* a_geometry, RENDER_MODE a_renderMode, BSShaderAccumulator* a_accumulator)
{
    if (!g_20d6d78 || IsShadowMapMode(a_renderMode) || IsLocalMapMode(a_renderMode)) {
        return nullptr;
    }
    if (g_33d4c10) {
        return GetRenderPasses_Simple(a_geometry);
    }

    bool isUnderwater = (waterFlags & kUnderwater) > 0;
    const bool useReflections = (waterFlags & kUseReflections) > 0;
    const bool flag7 = (waterFlags & kUnk7) > 0;
    const bool flag2 = (waterFlags & kUnk2) > 0;
    const bool flag1 = (waterFlags & kUnk1) > 0;
    const bool flag0 = (waterFlags & kUnk0) > 0;
    const bool flag9 = (waterFlags & kUnk9) > 0;
    const bool flag8 = (waterFlags & kUnk8) > 0;
    const bool useCubemap = (waterFlags & kUseCubemapReflections) > 0;
    const bool enableFlowmap = (waterFlags & kEnableFlowmap) > 0;
    const bool blendNormals = (waterFlags & kBlendNormals) > 0;
    const std::uint64_t description = a_geometry->vertexDesc;
    const std::uint64_t texCoords = description & 0xF00;

    // The passes depend on whether the view is under water, so a change drops them.
    if (g_3436468 != isUnderwater) {
        DoClearRenderPasses();
        const bool underwater = g_3436468;
        SetWaterFlag(kUnderwater, underwater);
        isUnderwater = underwater;
    }

    const std::uint32_t state = (a_renderMode << 8) | (lightData ? lightData->activeLightMask : 0);
    if (!renderPassList.head || lightData->lightListChanged || lightData->activeLightMask > 0 || lastRenderPassState != state) {
        lastRenderPassState = state;
        DoClearRenderPasses();

        std::uint32_t lightTechnique = 0;
        if (flag9) {
            lightTechnique = 0x1;
        }
        lightTechnique |= flag8 ? 0x1 : 0;
        std::uint32_t technique;
        SetTechnique(technique, lightTechnique, flag0, texCoords, 0);
        if (useReflections) {
            technique |= 0x4;
        }
        if (flag7) {
            technique |= 0x8;
        }
        if (flag2) {
            technique |= 0x10;
        }
        if (g_20d68f4) {
            technique |= 0x20;
        }
        if (flag0) {
            technique |= 0x40;
        }
        if (flag9) {
            technique |= 0x80;
        }
        if (useCubemap) {
            technique |= 0x100;
        }
        if (enableFlowmap) {
            technique |= 0x200;
            if (blendNormals) {
                technique |= 0x400;
            }
        }
        std::uint32_t type = 0;
        if (isUnderwater) {
            technique = 0xA;
            if (useReflections) {
                technique |= 0x4;
                if (useCubemap) {
                    technique |= 0x100;
                }
            }
            if (flag0) {
                technique |= 0x40;
            }
            if (enableFlowmap) {
                technique |= 0x200;
                if (blendNormals) {
                    technique |= 0x400;
                }
            }
            type = 8;
        }
        if (flag1) {
            technique = 0;
            if (useReflections) {
                technique |= 0x4;
                if (useCubemap) {
                    technique |= 0x100;
                }
            }
            type = 9;
        }
        technique |= type << 11;
        BSRenderPass* pass = renderPassList.AppendNew(g_waterShader, this, a_geometry, technique + kTechniqueBase, 0, nullptr, nullptr, nullptr, nullptr);
        if (flag0) {
            pass->accumulationHint = 0xD;
            BSRenderPass* const cached = GetCachedRenderPass152cfb0(a_geometry);
            renderPassList.AppendNew(g_waterShader, this, cached->geometry, cached->passEnum, 0, nullptr, nullptr, nullptr, nullptr);
        } else {
            BSRenderPass* const cached = GetCachedRenderPass(a_geometry);
            renderPassList.AppendNew(g_waterShader, this, cached->geometry, cached->passEnum, 0, nullptr, nullptr, nullptr, nullptr);
        }

        const std::uint32_t activeLights = lightData->CountActiveShadowLights(this) + lightData->CountActiveLights();
        if (activeLights && !isUnderwater) {
            BSLight*     lights[kMaxLights];
            std::int32_t shadowLightCount;
            bool         useSunShadow = true;
            ShadowSceneNode* const scene = a_accumulator->activeShadowSceneNode;
            const std::uint32_t lightCount = lightData->CalculateActiveNonShadowCasterLights(lights, kMaxLights, &shadowLightCount,
                scene, this, true, &useSunShadow, false, 0);
            if (lightCount > 1) {
                const std::uint32_t extraLights = lightCount - 1 > kMaxLights ? kMaxLights : lightCount - 1;
                std::uint32_t lightPass;
                SetTechnique(lightPass, (extraLights << 11) | lightTechnique, flag0, texCoords, lightCount);
                if (flag0) {
                    lightPass |= 0x40;
                }
                pass = renderPassList.AppendNew(g_waterShader, this, a_geometry, lightPass + kTechniqueBase, 0, nullptr, nullptr, nullptr, nullptr);
                pass->SetLights(static_cast<std::uint8_t>(lightCount), lights);
            }
            lightData->lightListChanged = false;
        }
    }
    return &renderPassList;
}
