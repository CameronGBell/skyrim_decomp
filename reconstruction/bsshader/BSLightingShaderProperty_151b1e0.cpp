// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; sibling decompilation through NiNode_ee1330.h; other sibling resemblances declared only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x151b1e0 BSLightingShaderProperty::GetRenderPasses_ShadowMapOrMask
// Adapted bodies: none known. The origin check reports NiAlphaProperty::GetAlphaTesting (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiAlphaProperty.cpp:11, MIT) as similar; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_a_f5.cpp:40 resembles NiAlphaProperty::GetAlphaBlending (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142820e60.cpp:305 resembles NiAlphaProperty::GetAlphaTesting (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BSLightingShaderProperty_151b1e0.h"

namespace
{
    constexpr std::uint32_t kRenderPassMemoryContext = 30;
    constexpr std::uint32_t kUtilityTechniqueBase = 0x2B;
    constexpr std::uint32_t kModeTechniqueMask = 0x1E000;

    // Where the accumulator files a pass.
    enum AccumulationHint : std::uint8_t
    {
        kBlendedDecals = 3,
        kLODObject = 7,
        kUnk08 = 8,
        kLODFading = 10,
        kTree = 11
    };

    constexpr std::uint64_t kDecalFlags = kDecal | kDynamicDecal;

    inline bool IsBlended(const NiAlphaProperty* a_alphaProperty) { return a_alphaProperty && a_alphaProperty->GetAlphaBlending(); }
}

BSShaderProperty::RenderPassArray* BSLightingShaderProperty::GetRenderPasses_ShadowMapOrMask(BSGeometry* a_geometry, RENDER_MODE a_renderMode, BSShaderAccumulator* a_accumulator)
{
    AutoMemContext memoryContext(kRenderPassMemoryContext);

    std::uint8_t lodMode = 3;
    bool isLODFading = false;
    if (a_geometry->HasFlag27()) {
        lodMode = fadeNode->unk152 & 0xF;
        isLODFading = (fadeNode->unk153 >> 7) != 0;
    }

    if (depthPasses[0].head) {
        depthPasses[0].MoveHeadToOtherArray(&depthPasses[previousDepthPasses]);
    }
    if (unk80 != g_33363f4) {
        depthPasses[currentDepthPasses].Clear();
        currentDepthPasses = previousDepthPasses;
        previousDepthPasses ^= 3;
    }

    if (a_renderMode >= RENDER_MODE::kUnk0C && a_renderMode <= RENDER_MODE::kUnk0F) {
        const NiAlphaProperty* const alphaProperty = a_geometry->alphaProperty;
        const bool isStippled = g_stippleFade && a_renderMode == RENDER_MODE::kUnk0C && fadeNode->unk154 && fadeNode->GetCurrentFade() < 1.0f &&
            !IsBlended(alphaProperty) && !(flags & kScreendoorAlphaFade);
        bool isFaded = false;
        if (flags & (kMultiTextureLandscape | kNoLODLandBlend)) {
            isFaded = GetLandFade() < 1.0f && a_renderMode == RENDER_MODE::kUnk0C;
        }

        bool isBlendedDecal = false;
        const std::uint64_t decalFlags = flags & kDecalFlags;
        if (IsHairDecal()) {
            if (!(flags & kZBufferWrite) || !IsBlended(alphaProperty)) {
                return nullptr;
            }
            isBlendedDecal = true;
        }

        if (fadeNode->GetCurrentFade() * static_cast<const BSLightingShaderMaterialBase*>(material)->materialAlpha < 1.0f && !isStippled) {
            return nullptr;
        }
        if (flags & (kRefraction | kTempRefraction)) {
            return nullptr;
        }
        if (IsBlended(alphaProperty) && !isBlendedDecal) {
            return nullptr;
        }
        const bool isBlockedOut = effectData && effectData->blockOutTexture;
        if (a_renderMode == RENDER_MODE::kUnk0C && isBlockedOut) {
            return nullptr;
        }

        if (!(flags & kCastShadows) && a_renderMode != RENDER_MODE::kUnk0C) {
            if (g_20d6d00 == 1) {
                return nullptr;
            }
            if (g_20d6d00 == 2 && a_renderMode == RENDER_MODE::kUnk0E && a_accumulator->unk12E) {
                unk0D8.Clear();
                std::uint32_t technique = GetUtilityTechnique() | 0xC000;
                if (a_geometry->alphaProperty && a_geometry->alphaProperty->GetAlphaTesting()) {
                    technique |= 0x80;
                }
                if ((flags & kLODObjects) > 0 || (flags & kHDLODObjects) > 0) {
                    technique |= 0x8000000;
                }
                unk0D8.AppendNew(g_utilityShader, this, a_geometry, technique + kUtilityTechniqueBase, 0, nullptr, nullptr, nullptr, nullptr);
                BSRenderPass* const specialPass = unk0D8.head;
                specialPass->lodMode = lodMode;
                specialPass->accumulationHint = kUnk08;
                return &unk0D8;
            }
        }

        if (!g_20d6cb8 && (flags & kLODLandscape) && a_renderMode == RENDER_MODE::kUnk0C) {
            return nullptr;
        }

        BSRenderPass* pass;
        if (depthPasses[currentDepthPasses].head) {
            pass = depthPasses[currentDepthPasses].MoveHeadToOtherArray(&depthPasses[0]);
            pass->lodMode = lodMode;
            std::uint32_t technique = (pass->passEnum - kUtilityTechniqueBase) & ~kModeTechniqueMask;
            if (a_renderMode == RENDER_MODE::kUnk0C) {
                technique |= 0x2000;
            } else {
                technique |= 0x4000;
                if (a_renderMode == RENDER_MODE::kUnk0E) {
                    technique |= 0x8000;
                } else if (a_renderMode == RENDER_MODE::kUnk0F) {
                    technique |= 0x10000;
                }
            }
            if (isStippled || isFaded) {
                technique |= 0x10000;
            }
            if ((flags & kLODObjects) > 0 || (flags & kHDLODObjects) > 0) {
                technique |= 0x8000000;
            }
            if (decalFlags) {
                pass->accumulationHint = kBlendedDecals;
                technique |= 0x20080;
            }
            pass->passEnum = technique + kUtilityTechniqueBase;
        } else {
            std::uint32_t technique;
            const BSRenderPass* const previousPass = depthPasses[previousDepthPasses].head;
            if (previousPass) {
                technique = (previousPass->passEnum - kUtilityTechniqueBase) & ~kModeTechniqueMask;
            } else {
                technique = GetUtilityTechnique();
                if (a_geometry->alphaProperty && a_geometry->alphaProperty->GetAlphaTesting()) {
                    technique |= 0x80;
                }
            }
            if (technique == 0) {
                return &depthPasses[0];
            }
            if (a_renderMode == RENDER_MODE::kUnk0C) {
                technique |= 0x2000;
            } else {
                technique |= 0x4000;
                if (a_renderMode == RENDER_MODE::kUnk0E) {
                    technique |= 0x8000;
                } else if (a_renderMode == RENDER_MODE::kUnk0F) {
                    technique |= 0x10000;
                }
            }
            if (isStippled || isFaded) {
                technique |= 0x10000;
            }
            if ((flags & kLODObjects) > 0 || (flags & kHDLODObjects) > 0) {
                technique |= 0x8000000;
            }
            if (decalFlags) {
                technique |= 0x20080;
            }
            pass = depthPasses[0].AppendNew(g_utilityShader, this, a_geometry, technique + kUtilityTechniqueBase, 0, nullptr, nullptr, nullptr, nullptr);
            pass->lodMode = lodMode;
            if (flags & kTreeAnim) {
                pass->accumulationHint = kTree;
            }
            if (decalFlags) {
                pass->accumulationHint = kBlendedDecals;
            }
        }
        if ((flags & (kLODObjects | kHDLODObjects)) && a_renderMode == RENDER_MODE::kUnk0C) {
            pass->accumulationHint = kLODObject;
        }
        return &depthPasses[0];
    }

    const NiAlphaProperty* const alphaProperty = a_geometry->alphaProperty;
    if (IsHairDecal()) {
        if (!(flags & kZBufferWrite)) {
            return nullptr;
        }
    } else if (fadeNode->GetCurrentFade() * static_cast<const BSLightingShaderMaterialBase*>(material)->materialAlpha < 1.0f || IsBlended(alphaProperty) ||
               (flags & (kLODLandscape | kRefraction | kTempRefraction)) || (effectData && effectData->blockOutTexture)) {
        shadowMapOrMaskPasses.Clear();
        return nullptr;
    }

    if (!(flags & kRGBFalloff)) {
        return nullptr;
    }

    const std::uint32_t state = (static_cast<std::uint32_t>(a_renderMode) << 8) | (lightData ? lightData->activeLightMask : 0);
    BSRenderPass* nextPass = shadowMapOrMaskPasses.head;
    if (nextPass && !isLODFading && !lightData->lightListChanged && lastRenderPassState == static_cast<std::int32_t>(state)) {
        return &shadowMapOrMaskPasses;
    }

    BSRenderPass* pass = nullptr;
    std::uint32_t technique = GetUtilityTechnique();
    if (technique != 0) {
        if (alphaProperty && alphaProperty->GetAlphaTesting()) {
            technique |= 0x80;
        }
        if (g_overdrawColors) {
            if (a_renderMode == RENDER_MODE::kUnk11 || lightData->activeLightMask > 0) {
                pass = shadowMapOrMaskPasses.ReinitOrAppendNew(nextPass, g_utilityShader, this, a_geometry, 0);
                pass->lodMode = lodMode;
                pass->passEnum = (technique | 0x20000) + kUtilityTechniqueBase;
                if (flags & kTreeAnim) {
                    pass->accumulationHint = kTree;
                }
            }
        } else {
            ShadowSceneNode* const scene = a_accumulator->activeShadowSceneNode;
            bool isFirst = true;
            const BSShadowLight* const sunLight = scene->sunShadowDirLight;
            std::uint32_t lightBit = 1;
            const std::uint32_t activeLightMask = lightData->activeLightMask;
            for (std::uint8_t i = 0; i <= sunLight->GetShadowMapCount() + 4; ++i, lightBit <<= 1) {
                if ((a_renderMode == RENDER_MODE::kUnk11 && (scene->firstPersonShadowMask & lightBit)) || (lightData->activeLightMask & lightBit)) {
                    BSShadowLight* const light = scene->GetShadowCasterLightArrayEntry(i);
                    if (light) {
                        const bool isFrustum = light->GetIsFrustumLight();
                        const bool isParabolic = light->GetIsParabolicLight();
                        const bool isOmni = light->GetIsOmniLight();
                        const bool isDirectional = !isFrustum && !isParabolic && !isOmni;
                        std::uint32_t lightTechnique;
                        if (isDirectional) {
                            lightTechnique = 0x200000;
                        } else if (isFrustum) {
                            lightTechnique = 0x400000;
                        } else if (isOmni) {
                            lightTechnique = 0x1000000;
                        } else {
                            lightTechnique = isParabolic ? 0x800000 : 0;
                        }
                        if (light->IsShadowLight()) {
                            if (isFirst) {
                                pass = shadowMapOrMaskPasses.ReinitOrAppendNew(nextPass, g_utilityShader, this, a_geometry, 0);
                                nextPass = pass->next;
                                pass->lodMode = lodMode;
                                if (flags & kTreeAnim) {
                                    pass->accumulationHint = kTree;
                                }
                            }
                            BSRenderPass* lightPass = pass;
                            if (!isDirectional || isFirst) {
                                if (isDirectional) {
                                    std::uint32_t cascadeMask = 1;
                                    if (a_renderMode != RENDER_MODE::kUnk11) {
                                        cascadeMask = 0;
                                        std::uint32_t cascadeBit = 1;
                                        for (std::uint32_t cascade = 0; cascade < light->shadowMapCount; ++cascade) {
                                            cascadeMask |= cascadeBit & activeLightMask;
                                            cascadeBit <<= 1;
                                        }
                                    }
                                    pass->extraParam = static_cast<std::uint8_t>(cascadeMask);
                                } else {
                                    if (!isFirst) {
                                        BSRenderPass* const newPass = shadowMapOrMaskPasses.ReinitOrAppendNew(nextPass, g_utilityShader, this, a_geometry, 0);
                                        newPass->lodMode = pass->lodMode;
                                        newPass->accumulationHint = pass->accumulationHint;
                                        newPass->passEnum = technique + kUtilityTechniqueBase;
                                        pass = newPass;
                                        nextPass = pass->next;
                                        lightPass = newPass;
                                    }
                                    lightPass->extraParam = static_cast<std::uint8_t>(light->GetPassExtraParam(i));
                                }
                                lightPass->SetLight((lightTechnique | technique) + kUtilityTechniqueBase, light);
                            }
                            isFirst = false;
                        }
                    }
                }
            }

            if (!isFirst && a_geometry->HasFlag27() && (fadeNode->unk153 & 0x70) != 0x20) {
                for (const BSRenderPass* source = shadowMapOrMaskPasses.head; source && source->accumulationHint != kLODFading; source = source->next) {
                    pass = shadowMapOrMaskPasses.ReinitOrAppendNew(nextPass, source->shader, this, source->geometry, source->passEnum);
                    nextPass = pass->next;
                    pass->SetLights(source->numLights, source->GetLights());
                    pass->lodMode = (fadeNode->unk152 & 0xF) | 0x80;
                    pass->accumulationHint = kLODFading;
                }
            }
        }
    }
    shadowMapOrMaskPasses.TrimAfter(pass);
    return &shadowMapOrMaskPasses;
}
