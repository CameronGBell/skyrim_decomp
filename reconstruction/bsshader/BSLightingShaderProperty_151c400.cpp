// Source exposure: mixed (community headers; CrashLogger PDB names; other repository units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x151c400 BSLightingShaderProperty_151c400::AddTechniques
// CI hash: 0x151c400 ?AddTechniques@BSLightingShaderProperty_151c400@@QEAAXPEAVShaderTable_151d0d0@@000PEAVBSGeometry@@PEAVNiAlphaProperty@@@Z
// Adapted bodies: none
#include "BSLightingShaderProperty_151c400.h"

// Lists every technique the geometry may need: its own, and those that snow, character lighting, a hair decal,
// alpha testing or a changed material type would turn it into.
void BSLightingShaderProperty_151c400::AddTechniques(ShaderTable_151d0d0* a_lightingTechniques, ShaderTable_151d0d0*,
    ShaderTable_151d0d0* a_utilityTechniques, ShaderTable_151d0d0*, BSGeometry* a_geometry, NiAlphaProperty* a_alphaProperty)
{
    std::uint32_t technique = GetLightingTechnique(a_geometry);
    AddShadowVariants(a_lightingTechniques, technique);
    AddShadowVariants(a_lightingTechniques, technique | kTechniqueAdditionalAlphaMask);
    AddShadowVariants(a_lightingTechniques, technique | kTechniqueSnow);
    AddShadowVariants(a_lightingTechniques, technique | kTechniqueSnow | kTechniqueAdditionalAlphaMask);
    if (technique & kTechniqueProjectedUV) {
        const std::uint32_t snowTechnique = technique | kTechniqueSnow | kTechniqueBaseObjectIsSnow;
        AddShadowVariants(a_lightingTechniques, snowTechnique);
        AddShadowVariants(a_lightingTechniques, snowTechnique | kTechniqueAdditionalAlphaMask);
    } else {
        AddShadowVariants(a_lightingTechniques, technique | kTechniqueCharacterLight);
        AddShadowVariants(a_lightingTechniques, technique | kTechniqueCharacterLight | kTechniqueAdditionalAlphaMask);
    }

    const bool isHairDecal = ((flags & kDecal) > 0 || (flags & kDynamicDecal) > 0) && (flags & kZBufferWrite) > 0 && (flags & kHairTint) > 0;
    if (isHairDecal) {
        AddShadowVariants(a_lightingTechniques, technique | kTechniqueProjectedUV);
        AddShadowVariants(a_lightingTechniques, technique | kTechniqueProjectedUV | kTechniqueAdditionalAlphaMask);
        AddShadowVariants(a_lightingTechniques, technique | kTechniqueProjectedUV | kTechniqueCharacterLight);
        AddShadowVariants(a_lightingTechniques, technique | kTechniqueProjectedUV | kTechniqueCharacterLight | kTechniqueAdditionalAlphaMask);
    }

    if (a_alphaProperty && a_alphaProperty->GetAlphaTesting()) {
        technique |= kTechniqueAlphaTest;
        AddShadowVariants(a_lightingTechniques, technique);
        AddShadowVariants(a_lightingTechniques, technique | kTechniqueAdditionalAlphaMask);
        if (!(technique & kTechniqueProjectedUV)) {
            AddShadowVariants(a_lightingTechniques, technique | kTechniqueCharacterLight);
            AddShadowVariants(a_lightingTechniques, technique | kTechniqueCharacterLight | kTechniqueAdditionalAlphaMask);
        }
    }

    // A face can also be drawn with a plain skin tint.
    if ((technique & kTechniqueTypeMask) == kTechniqueTypeFacegen) {
        technique = (technique & ~kTechniqueTypeMask) | kTechniqueTypeFacegenRGBTint;
        AddShadowVariants(a_lightingTechniques, technique);
        AddShadowVariants(a_lightingTechniques, technique | kTechniqueAdditionalAlphaMask);
        AddShadowVariants(a_lightingTechniques, technique | kTechniqueCharacterLight);
        AddShadowVariants(a_lightingTechniques, technique | kTechniqueCharacterLight | kTechniqueAdditionalAlphaMask);
    }

    // An environment map can fade out with distance, which leaves the plain material.
    if ((technique & kTechniqueTypeMask) == kTechniqueTypeEnvmap) {
        technique = (technique & ~kTechniqueTypeMask) | kTechniqueTypeNone;
        AddShadowVariants(a_lightingTechniques, technique);
        AddShadowVariants(a_lightingTechniques, technique | kTechniqueAdditionalAlphaMask);
        if (!(technique & kTechniqueProjectedUV)) {
            AddShadowVariants(a_lightingTechniques, technique | kTechniqueCharacterLight);
            AddShadowVariants(a_lightingTechniques, technique | kTechniqueCharacterLight | kTechniqueAdditionalAlphaMask);
        }
    }

    std::uint32_t utilityTechnique = GetUtilityTechnique();
    if (a_alphaProperty && a_alphaProperty->GetAlphaTesting()) {
        utilityTechnique |= kUtilityAlphaTest;
    }
    if (flags & kTreeAnim) {
        utilityTechnique |= kUtilityTreeAnimation;
    }
    Function151d0d0(a_utilityTechniques, utilityTechnique);
    if (isHairDecal) {
        Function151d0d0(a_utilityTechniques, utilityTechnique | kUtilityDebugColor | kUtilityAlphaTest);
    }
}
