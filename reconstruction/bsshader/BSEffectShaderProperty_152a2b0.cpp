// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code, names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152a2b0 BSEffectShaderProperty_152a2b0::GetTechnique
// CI hash: 0x152a2b0 ?GetTechnique@BSEffectShaderProperty_152a2b0@@QEBAIPEAVBSGeometry@@PEAVNiAlphaProperty@@@Z
// Adapted bodies: none
#include "BSEffectShaderProperty_152a2b0.h"

// Picks the shader variant from the property's flags, its textures, the kind of geometry and the blend mode.
std::uint32_t BSEffectShaderProperty_152a2b0::GetTechnique(BSGeometry* a_geometry, NiAlphaProperty* a_alphaProperty) const
{
    const bool vertexColors = HasEffectFlag(EffectFlag::kVertexColors);
    const bool texture = NotEqualeb12c0(GetMaterial()->sourceTexturePath, nullptr);
    const bool skinned = HasEffectFlag(EffectFlag::kSkinned) && (a_geometry->vertexDesc & kVertexSkinned) != 0;
    bool falloff = HasEffectFlag(EffectFlag::kFalloff);
    const bool particles = IsParticles(a_geometry);
    const bool stripParticles = IsStripParticles(a_geometry);
    const bool lighting = HasEffectFlag(EffectFlag::kEffectLighting) && g_effectLightingEnabled;
    bool additiveBlend = false;
    bool multiplyBlend = false;
    bool multiplyBlendDecal = false;
    const bool blood = HasEffectFlag(EffectFlag::kWeaponBlood);
    const bool projectedUV = HasEffectFlag(EffectFlag::kProjectedUV);
    const bool soft = HasEffectFlag(EffectFlag::kSoftEffect);
    const bool grayscaleToColor = HasEffectFlag(EffectFlag::kGrayscaleToPaletteColor) && NotEqualeb12c0(GetMaterial()->greyscaleTexturePath, nullptr);
    const bool grayscaleToAlpha = HasEffectFlag(EffectFlag::kGrayscaleToPaletteAlpha) && NotEqualeb12c0(GetMaterial()->greyscaleTexturePath, nullptr);
    const bool skyObject = HasEffectFlag(EffectFlag::kBillboard);
    const bool motionVectorsNormals = a_geometry && (a_geometry->vertexDesc & kVertexNormals) != 0 &&
        (!a_alphaProperty || a_alphaProperty->GetAlphaTesting()) &&
        HasEffectFlag(EffectFlag::kZBufferTest) && HasEffectFlag(EffectFlag::kZBufferWrite);

    // Particle systems other than strips are drawn without falloff.
    if (particles) {
        falloff = false;
    }
    bool subtextures = HasSubtextures(a_geometry);

    if (a_alphaProperty) {
        const AlphaFunction source = GetSourceBlend(a_alphaProperty);
        const AlphaFunction destination = GetDestinationBlend(a_alphaProperty);
        if (destination == AlphaFunction::kOne) {
            additiveBlend = true;
        }
        if (source == AlphaFunction::kDestColor && destination == AlphaFunction::kInvSrcAlpha) {
            multiplyBlendDecal = true;
        } else if (destination == AlphaFunction::kSrcColor) {
            multiplyBlend = true;
        }
    }
    // Without a texture there is no atlas to index.
    if (!texture) {
        subtextures = false;
    }

    std::uint32_t technique = vertexColors ? kTechniqueVertexColors : 0;
    if (texture) {
        technique |= kTechniqueTexCoords | kTechniqueTexture;
    }
    if (subtextures) {
        technique |= kTechniqueIndexedTexCoords | kTechniqueIndexedTexture;
    }
    if (skinned) {
        technique |= kTechniqueSkinned;
    }
    if (falloff) {
        technique |= kTechniqueNormals | kTechniqueFalloff;
    }
    if (particles) {
        technique |= kTechniqueParticles;
    }
    if (stripParticles) {
        technique |= kTechniqueVertexColors | kTechniqueTexCoords | kTechniqueNormals | kTechniqueStripParticles;
    }
    if (additiveBlend) {
        technique |= kTechniqueAdditiveBlend;
    }
    if (multiplyBlend) {
        technique |= kTechniqueMultiplyBlend;
    }
    if (multiplyBlendDecal) {
        technique |= kTechniqueMultiplyBlendDecal;
    }
    if (blood) {
        technique |= kTechniqueBlood;
    }
    if (lighting) {
        technique |= kTechniqueLighting;
    }
    if (projectedUV) {
        technique |= kTechniqueTexCoords | kTechniqueNormals | kTechniqueProjectedUV;
    }
    if (soft) {
        technique |= kTechniqueSoft;
    }
    if (grayscaleToColor) {
        technique |= kTechniqueGrayscaleToColor;
    }
    if (grayscaleToAlpha) {
        technique |= kTechniqueGrayscaleToAlpha;
    }
    if (skyObject) {
        technique |= kTechniqueSkyObject;
    }
    if (motionVectorsNormals) {
        technique |= kTechniqueMotionVectorsNormals;
    }
    return technique;
}
