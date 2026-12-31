// Source exposure: mixed (CrashLogger PDB names; other repository units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152a620 BSEffectShaderProperty_152a620::AddTechniques
// CI hash: 0x152a620 ?AddTechniques@BSEffectShaderProperty_152a620@@SAXPEAVShaderTable_151d0d0@@0@Z
// Adapted bodies: none
#include "BSEffectShaderProperty_152a620.h"

// Lists the techniques an effect can ask for: a few fixed ones, every supported combination of the options with
// and without motion vectors, and the ones for objects in the sky.
void BSEffectShaderProperty_152a620::AddTechniques(ShaderTable_151d0d0* a_techniques, ShaderTable_151d0d0* /*a_secondTable*/)
{
    a_techniques->RegisterVariant_14e8390(kVertexColors | kSkinned);
    a_techniques->RegisterVariant_14e8390(kTexCoords | kSkinned | kTexture | kMultiplyBlendDecal);
    a_techniques->RegisterVariant_14e8390(kTexCoords | kTexture | kMultiplyBlendDecal);
    a_techniques->RegisterVariant_14e8390(kVertexColors | kTexCoords | kSkinned | kTexture | kMultiplyBlendDecal);
    a_techniques->RegisterVariant_14e8390(kVertexColors | kTexCoords | kTexture | kMultiplyBlendDecal);
    a_techniques->RegisterVariant_14e8390(kVertexColors | kTexCoords | kTexture | kLighting);
    a_techniques->RegisterVariant_14e8390(kVertexColors | kTexCoords | kSkinned | kTexture | kAdditiveBlend | kMembrane | kLighting);
    a_techniques->RegisterVariant_14e8390(kVertexColors | kTexCoords | kTexture | kAdditiveBlend | kParticles);

    for (std::uint32_t options = 0; options < kOptionCombinations; ++options) {
        const std::uint32_t technique = GetTechnique(options);
        if (IsSupported(technique)) {
            a_techniques->RegisterVariant_14e8390(technique);
            a_techniques->RegisterVariant_14e8390(technique | kMotionVectorsNormals);
        }
    }

    a_techniques->RegisterVariant_14e8390(kVertexColors | kTexCoords | kSkinned | kNormals | kTexture | kFalloff | kAdditiveBlend | kSkyObject);
    a_techniques->RegisterVariant_14e8390(kVertexColors | kTexCoords | kSkinned | kNormals | kFalloff | kAdditiveBlend | kGrayscaleToAlpha | kSkyObject);
    a_techniques->RegisterVariant_14e8390(kVertexColors | kTexCoords | kNormals | kTexture | kFalloff | kAdditiveBlend | kSkyObject);
    a_techniques->RegisterVariant_14e8390(kVertexColors | kTexCoords | kNormals | kFalloff | kAdditiveBlend | kGrayscaleToAlpha | kSkyObject);
}
