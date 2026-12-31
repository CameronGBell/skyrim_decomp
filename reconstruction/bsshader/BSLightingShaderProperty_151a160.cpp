// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; sibling decompilation through NiNode_ee1330.h; other sibling resemblances declared only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x151a160 BSLightingShaderProperty::GetRenderPasses
// Adapted bodies: none known. The origin check reports NiAlphaProperty::GetAlphaTesting (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiAlphaProperty.cpp:11, MIT) as similar; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_a_f5.cpp:40 resembles NiAlphaProperty::GetAlphaBlending (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142820e60.cpp:305 resembles NiAlphaProperty::GetAlphaTesting (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BSLightingShaderProperty_151a160.h"

#include <algorithm>
#include <climits>
#include <cmath>

namespace
{
    constexpr std::uint32_t kRenderPassMemoryContext = 30;

    // Where the accumulator files a pass.
    enum AccumulationHint : std::uint8_t
    {
        kDefault = 0,
        kBlended = 1,
        kDecals = 2,
        kBlendedDecals = 3,
        kRefractive = 4,
        kDepthOnly = 5,
        kLODLand = 6,
        kLODObject = 7,
        kFading = 9,
        kLODFading = 10,
        kTree = 11,
        kFadingDepth = 14,
        kUnshadowed = 15,
        kBlockedOut = 16
    };

    constexpr std::uint32_t kUtilityTechniqueBase = 0x2B;
    constexpr std::uint32_t kLightingTechniqueBase = 0x4800002D;
    constexpr std::uint32_t kEffectTechniqueBase = 0x4000002C;

    constexpr std::uint64_t kDecalFlags = kDecal | kDynamicDecal;
    constexpr std::uint64_t kLODFlags = kLODLandscape | kLODObjects | kHDLODObjects;
    constexpr std::uint64_t kShadowMaskFlags = kDecalFlags | kAssumeShadowmask;
    constexpr std::uint64_t kDrawableVertexFlags = 0x80200000000000;
}

BSShaderProperty::RenderPassArray* BSLightingShaderProperty::GetRenderPasses(BSGeometry* a_geometry, RENDER_MODE a_renderMode, BSShaderAccumulator* a_accumulator)
{
    AutoMemContext memoryContext(kRenderPassMemoryContext);

    if (a_renderMode == RENDER_MODE::kUnk1B) {
        return Function14e7dd0(a_geometry);
    }

    std::uint64_t shaderFlags = flags;
    std::uint8_t lodMode = 3;
    std::uint32_t lodChanged = 0;
    float fade = 1.0f;
    BSRenderPass* const firstPass = renderPassList.head;

    if (!a_accumulator->noFade) {
        fade = fadeNode->currentFade;
        if (a_geometry->HasFlag27()) {
            lodMode = fadeNode->unk152 & 0xF;
            lodChanged = firstPass && firstPass->lodMode != lodMode;
        }

        const float distance = fadeNode->unk144;
        const float previousDistance = fadeNode->unk148;
        if (shaderFlags & (kSpecular | kMultiIndexSnow)) {
            if (!Function14e8480(distance, previousDistance, g_specularLODFadeStart, g_specularLODFadeEnd, &specularLODFade, &lastRenderPassState)) {
                shaderFlags &= ~kSpecular;
            }
        }

        if ((shaderFlags & kDecalFlags) && !(shaderFlags & (kNoFade | kMultiIndexSnow))) {
            if (fadeNode == g_33d3ca0) {
                const NiPoint3 offset = a_geometry->worldBound.center - a_accumulator->eyePosition;
                float depth = (std::sqrt(offset.x * offset.x + offset.y * offset.y + offset.z * offset.z) - a_geometry->worldBound.radius) * (1.0f / 30000.0f);
                if (!(depth < 1.0f)) {
                    depth = 1.0f;
                }
                if (!(depth > 0.0f)) {
                    depth = 0.0f;
                }
                float decalFade = 1.0f;
                if (!Function14e8420(depth, g_decalLODFadeStart, g_decalLODFadeEnd, &decalFade)) {
                    fade = 0.0f;
                } else {
                    fade *= decalFade;
                }
            } else {
                float decalFade;
                if (!Function14e8480(distance, previousDistance, g_decalLODFadeStart, g_decalLODFadeEnd, &decalFade, &lastRenderPassState)) {
                    fade = 0.0f;
                } else {
                    fade *= decalFade;
                }
            }
        }

        if (shaderFlags & kEnvMap) {
            if (!Function14e8480(distance, previousDistance, g_envmapLODFadeStart, g_envmapLODFadeEnd, &envmapLODFade, &lastRenderPassState) &&
                !(shaderFlags & kSnow)) {
                shaderFlags &= ~kEnvMap;
            }
        }

        if ((shaderFlags & (kRefraction | kTempRefraction)) && !(shaderFlags & kNoFade)) {
            if (!Function14e8480(distance, previousDistance, g_refractionLODFadeStart, g_refractionLODFadeEnd, &envmapLODFade, &lastRenderPassState)) {
                return nullptr;
            }
        }
    }

    const float materialAlpha = static_cast<const BSLightingShaderMaterialBase*>(material)->materialAlpha;
    const float fadedAlpha = materialAlpha * fade;
    const bool isFaded = fadedAlpha < 1.0f;
    lastRenderPassState = (alpha < 1.0f) != isFaded ? INT_MAX : lastRenderPassState;
    alpha = fadedAlpha;

    const std::uint32_t state = (static_cast<std::uint32_t>(a_renderMode) << 8) | GetLightData()->GetActiveLightMask();
    const bool lightListChanged = GetLightData()->lightListChanged;
    const std::uint32_t activeShadowLights = GetLightData()->CountActiveShadowLights(this);
    BSRenderPass* nextPass = renderPassList.head;
    const bool shadowLightsChanged = nextPass ? nextPass->numShadowLights != activeShadowLights : false;
    const std::uint32_t lightsChanged = activeShadowLights != 0 || shadowLightsChanged ? 1 : 0;
    const std::uint32_t changed = (a_renderMode == RENDER_MODE::kBloodDecalPass ? 1 : lightsChanged) | (lastRenderPassState ^ state) | lightListChanged | lodChanged;
    if (changed == 0) {
        return &renderPassList;
    }

    GetLightData()->lightListChanged = false;
    const bool clearsLocalMap = ((shaderFlags >> 20) & 1) != 0;
    const bool onMap = !clearsLocalMap || g_20d68f5;
    const float currentAlpha = alpha;
    if (currentAlpha != 0.0f && onMap && (a_geometry->vertexDesc & kDrawableVertexFlags)) {
        ShadowSceneNode* const scene = a_accumulator->activeShadowSceneNode;
        NiAlphaProperty* const alphaProperty = a_geometry->alphaProperty;
        const bool isBlended = isFaded || (alphaProperty && alphaProperty->GetAlphaBlending());
        const bool isAlphaTested = (g_earlyZ && alphaProperty && alphaProperty->GetAlphaTesting()) ||
            (isBlended && alphaProperty && alphaProperty->GetAlphaTesting());
        bool isStippled = g_stippleFade && fadeNode && fadeNode->unk154 && fade < 1.0f && !(shaderFlags & kScreendoorAlphaFade);
        const bool useShadowLights = !isBlended || (isStippled && !(alphaProperty && alphaProperty->GetAlphaBlending())) ||
            (shaderFlags & kShadowMaskFlags);
        bool useSunShadow = useShadowLights && !g_20d68f4;
        bool useShadowMask = a_accumulator->unk178;
        if (!isStippled || (alphaProperty && alphaProperty->GetAlphaBlending())) {
            useShadowMask = useShadowMask &&
                ((fadedAlpha >= 1.0f && !(alphaProperty && alphaProperty->GetAlphaBlending()) && !(shaderFlags & kLODLandscape)) ||
                    (shaderFlags & kShadowMaskFlags));
        }
        bool needsDepthPass = false;
        BSRenderPass* pass;

        if (shaderFlags & (kRefraction | kTempRefraction)) {
            std::uint32_t technique = 0x2;
            if (!(shaderFlags & kModelSpaceNormals)) {
                technique |= 0x18;
            }
            if (shaderFlags & kVertexColors) {
                technique |= 0x1;
            }
            if (shaderFlags & kSkinned) {
                technique |= 0x4;
            }
            technique |= ((shaderFlags >> 6) & 0x400) | 0x200;
            if (shaderFlags & kNonProjectiveShadows) {
                technique |= 0x800;
            }
            technique += kUtilityTechniqueBase;
            pass = renderPassList.ReinitOrAppendNew(nextPass, g_utilityShader, this, a_geometry, technique);
            pass->SetLights(0, nullptr);
            nextPass = pass->next;
            pass->accumulationHint = kRefractive;
        } else {
            if (a_accumulator->noFade) {
                std::uint32_t technique = 0x2;
                if (shaderFlags & kVertexColors) {
                    technique |= 0x1;
                }
                if (shaderFlags & kSkinned) {
                    technique |= 0x4;
                }
                if (!(shaderFlags & kModelSpaceNormals)) {
                    technique |= 0x18;
                }
                technique |= 0x1000;
                technique += kUtilityTechniqueBase;
                pass = renderPassList.ReinitOrAppendNew(nextPass, g_utilityShader, this, a_geometry, technique);
                pass->SetLights(0, nullptr);
                nextPass = pass->next;
                pass->accumulationHint = kDepthOnly;
            }

            pass = renderPassList.ReinitOrAppendNew(nextPass, g_lightingShader, this, a_geometry, 0);
            nextPass = pass->next;
            pass->lodMode = lodMode;

            BSLight* lights[16];
            std::int32_t shadowLightCount;
            const std::uint32_t firstPersonShadowMask = scene->firstPersonShadowMask;
            ShadowSceneNode* const activeScene = a_accumulator->activeShadowSceneNode;
            const std::uint32_t lightCount = GetLightData()->CalculateActiveNonShadowCasterLights(lights, 16, &shadowLightCount,
                activeScene, this, useShadowLights, &useSunShadow, a_renderMode == RENDER_MODE::kBloodDecalPass,
                firstPersonShadowMask);
            pass->SetLights(static_cast<std::uint8_t>(lightCount), lights);
            pass->numShadowLights = static_cast<std::uint8_t>(shadowLightCount);

            std::uint32_t extraLights = lightCount - 1;
            if (!useShadowMask) {
                useSunShadow = false;
                shadowLightCount = 0;
            } else if (shadowLightCount == 0) {
                if (!useSunShadow) {
                    useShadowMask = false;
                }
            }
            if (!(shaderFlags & (kShadowMaskFlags | kRGBFalloff)) && !shadowMapOrMaskPasses.head) {
                useSunShadow = false;
                useShadowMask = false;
                shadowLightCount = 0;
            }

            if (shaderFlags & kDecalFlags) {
                if (isBlended) {
                    pass->accumulationHint = kBlendedDecals;
                } else {
                    pass->accumulationHint = kDecals;
                }
            } else if (isBlended) {
                if (fade < 1.0f) {
                    if (shaderFlags & kScreendoorAlphaFade) {
                        pass->accumulationHint = kLODFading;
                        useSunShadow = false;
                        useShadowMask = false;
                        shadowLightCount = 0;
                    } else {
                        needsDepthPass = !(alphaProperty && alphaProperty->GetAlphaBlending());
                        if (isStippled && needsDepthPass) {
                            isStippled = false;
                            alpha = materialAlpha;
                            if (shaderFlags & kTreeAnim) {
                                pass->accumulationHint = kTree;
                            } else if (!useSunShadow && !useShadowMask && shadowLightCount == 0) {
                                pass->accumulationHint = kUnshadowed;
                            }
                        } else {
                            pass->accumulationHint = kFading;
                        }
                    }
                } else {
                    pass->accumulationHint = kBlended;
                }
            } else if (shaderFlags & kLODFlags) {
                pass->accumulationHint = shaderFlags & kLODLandscape ? kLODLand : kLODObject;
            } else if (shaderFlags & kTreeAnim) {
                pass->accumulationHint = kTree;
            } else if (!useSunShadow && !useShadowMask && shadowLightCount == 0) {
                pass->accumulationHint = kUnshadowed;
            }

            // Clamp before narrowing: zero lights wraps the unsigned count and selects seven.
            if (extraLights > 7) {
                extraLights = 7;
            }
            const std::int32_t lightBits = static_cast<std::int32_t>(extraLights) << 3;
            const std::uint32_t shadowBits = (static_cast<std::uint32_t>(shadowLightCount) > 4 ? 4 : static_cast<std::uint32_t>(shadowLightCount)) << 6;
            std::uint32_t technique = shadowBits | lightBits;
            if (shaderFlags & kVertexColors) {
                technique |= 0x1;
            }
            if (shaderFlags & kSkinned) {
                technique |= 0x2;
            }
            if (shaderFlags & kModelSpaceNormals) {
                technique |= 0x4;
            }
            if (shaderFlags & (kSpecular | kMultiIndexSnow)) {
                technique |= 0x200;
            }
            if (shaderFlags & kSoftLighting) {
                technique |= 0x400;
            }
            if (shaderFlags & kRimLighting) {
                technique |= 0x800;
            }
            if (shaderFlags & kBackLighting) {
                technique |= 0x1000;
            }
            if (useShadowMask) {
                technique |= 0x4000;
            }
            if (useSunShadow) {
                technique |= 0x2000;
            }
            if (shaderFlags & kProjectedUV) {
                technique |= 0x8000;
                if ((flags & kSoftEffect) && !(shaderFlags & (kLODFlags | kNoLODLandBlend)) && g_improvedSnow) {
                    technique |= 0x80000;
                }
            }
            if (shaderFlags & kAnisotropicLighting) {
                technique |= 0x10000;
            }
            if (((shaderFlags & kDecalFlags) && !(shaderFlags & kMultiIndexSnow)) || isAlphaTested) {
                technique |= 0x100000;
            }
            if (((shaderFlags & (kLODFlags | kNoLODLandBlend | kSnow)) == kSnow && g_improvedSnow && !(shaderFlags & kTreeAnim)) ||
                ((flags & kSoftEffect) && !(shaderFlags & (kLODFlags | kNoLODLandBlend)) && g_improvedSnow)) {
                technique |= 0x200200;
            }
            if (shaderFlags & kCharacterLighting) {
                technique |= 0x400000;
            }
            if (isStippled) {
                technique |= 0x800000;
            }
            if ((shaderFlags & kDecalFlags) && (shaderFlags & kZBufferWrite) && (shaderFlags & kHairTint)) {
                technique |= 0x8000;
            }

            std::uint32_t type = 0;
            if (!g_20d9668) {
                type = shaderFlags & kEnvMap ? 1 : 0;
                if (shaderFlags & kGlowMap) {
                    type = 2;
                }
                if ((shaderFlags & (kParallax | kParallaxOcclusion)) == kParallax) {
                    type = 3;
                }
                if (shaderFlags & kFace) {
                    type = 4;
                }
                if (shaderFlags & kFaceGenRGBTint) {
                    type = 5;
                }
                if (shaderFlags & kHairTint) {
                    type = 6;
                }
                if (shaderFlags & kParallaxOcclusion) {
                    type = 7;
                }
                if (shaderFlags & kMultiTextureLandscape) {
                    type = 8;
                    const auto* const landscape = static_cast<BSLightingShaderMaterialLandscape*>(a_geometry->shaderProperty->material);
                    const bool hasSnow = landscape->HasSnow();
                    if (hasSnow && g_improvedSnow) {
                        technique |= 0x200000;
                    }
                }
                if (shaderFlags & kNoLODLandBlend) {
                    type = 0x13;
                }
                if (shaderFlags & kLODLandscape) {
                    type = 0x12;
                }
                if (shaderFlags & kLODObjects) {
                    type = 0xD;
                }
                if (shaderFlags & kHDLODObjects) {
                    type = 0xF;
                }
                if (shaderFlags & kMultiLayerParallax) {
                    type = 0xB;
                }
                if (shaderFlags & kTreeAnim) {
                    type = 0xC;
                }
                if ((shaderFlags & kMultiIndexSnow) && (shaderFlags & kProjectedUV)) {
                    type = 0xE;
                }
                if (shaderFlags & kEyeReflect) {
                    type = 0x10;
                }
            }
            pass->passEnum = type << 24 | technique;

            if (useSunShadow && !useShadowMask) {
                std::uint32_t cascadeMask = 0;
                const std::uint32_t cascadeCount = scene->sunShadowDirLight->shadowMapCount;
                std::uint32_t cascadeBit = 2;
                for (std::uint8_t i = 1; i <= cascadeCount; ++i, cascadeBit <<= 1) {
                    cascadeMask |= (GetLightData()->GetActiveLightMask() & cascadeBit) >> 1;
                }
                if (cascadeMask) {
                    pass->extraParam = static_cast<std::uint8_t>(cascadeMask);
                } else {
                    useSunShadow = false;
                    pass->passEnum &= ~0x61C0u;
                    pass->extraParam = 0;
                }
            } else {
                pass->extraParam = 0;
            }
            if (shaderFlags & kLODFlags) {
                pass->passEnum &= ~0x4000u;
                if (shaderFlags & kMenuScreen) {
                    pass->passEnum |= 0x40000;
                }
            }
            pass->passEnum += kLightingTechniqueBase;

            if ((a_geometry->HasFlag27()) && (fadeNode->unk153 & 0x70) != 0x20) {
                const std::uint8_t fadingLODMode = (fadeNode->unk152 & 0xF) | 0x80;
                for (BSRenderPass* source = firstPass; source && source->accumulationHint != kLODFading; source = source->next) {
                    pass = renderPassList.ReinitOrAppendNew(nextPass, g_lightingShader, this, source->geometry, source->passEnum);
                    nextPass = pass->next;
                    pass->SetLights(source->numLights, source->GetLights());
                    pass->extraParam = source->extraParam;
                    pass->lodMode = fadingLODMode;
                    pass->accumulationHint = kLODFading;
                }
            }

            if (needsDepthPass) {
                std::uint32_t depthTechnique = GetUtilityTechnique() | 0x2000;
                if (alphaProperty && alphaProperty->GetAlphaTesting()) {
                    depthTechnique |= 0x80;
                }
                // Original code still checks isStippled here even though the earlier needsDepthPass branch cleared it (R36).
                if (isStippled) {
                    depthTechnique |= 0x10000;
                }
                pass = renderPassList.ReinitOrAppendNew(nextPass, g_utilityShader, this, a_geometry, depthTechnique + kUtilityTechniqueBase);
                pass->SetLights(0, nullptr);
                nextPass = pass->next;
                pass->accumulationHint = kFadingDepth;
            }
        }

        const BSEffectShaderData* const effect = effectData;
        if (effect && !(shaderFlags & kEyeReflect)) {
            std::uint32_t technique = 0x8042;
            if (shaderFlags & kVertexColors) {
                technique |= 0x1;
            }
            if (shaderFlags & kSkinned) {
                technique |= 0x8;
            }
            if (!(shaderFlags & kModelSpaceNormals)) {
                technique |= 0x30;
            }
            if (effect->grayscaleToColor) {
                technique |= 0x80000;
            }
            if (effect->grayscaleToAlpha) {
                technique |= 0x100000;
            }
            if (effect->ignoreTextureAlpha) {
                technique |= 0x200000;
            }
            if (effect->baseTextureProjectedUVs) {
                technique |= 0x20000;
            }
            if (!effect->ignoreBaseGeomTexAlpha && alphaProperty && alphaProperty->GetAlphaTesting()) {
                technique |= 0x800000;
            }
            if (effect->lighting) {
                technique |= 0x10000;
            }
            if (effect->destBlend == 0) {
                technique |= 0x400;
            }
            pass = renderPassList.ReinitOrAppendNew(nextPass, g_effectShader, this, a_geometry, technique + kEffectTechniqueBase);
            nextPass = pass->next;
            pass->accumulationHint = fade < 1.0f ? kBlended : kBlendedDecals;
            pass->SetLights(0, nullptr);

            if (effect->blockOutTexture) {
                for (BSRenderPass* blocked = renderPassList.head; blocked; blocked = blocked->next) {
                    switch (blocked->accumulationHint) {
                    case kDefault:
                    case kBlendedDecals:
                    case kUnshadowed:
                        blocked->accumulationHint = kBlockedOut;
                        break;
                    }
                }
                std::uint32_t blockTechnique = 0x102082;
                if (shaderFlags & kVertexColors) {
                    blockTechnique |= 0x1;
                }
                if (shaderFlags & kSkinned) {
                    blockTechnique |= 0x4;
                }
                if (!(shaderFlags & kModelSpaceNormals)) {
                    blockTechnique |= 0x18;
                }
                pass = renderPassList.ReinitOrAppendNew(nextPass, g_utilityShader, this, a_geometry, blockTechnique + kUtilityTechniqueBase);
                pass->accumulationHint = kFadingDepth;
                pass->SetLights(0, nullptr);
            }
        }

        renderPassList.TrimAfter(pass);
        lastRenderPassState = (static_cast<std::uint32_t>(a_renderMode) << 8) | (GetLightData() ? GetLightData()->GetActiveLightMask() : 0);
    } else {
        renderPassList.Clear();
    }
    return &renderPassList;
}
