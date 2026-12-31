// Source exposure: mixed (CrashLogger PDB names; other repository units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ShaderTable_151d0d0, RegisterVariant_14e8390: from unmapped/support/FreeFunction_151d0d0.h, labelled there
// BSEffectShaderProperty_152a620: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSEffectShaderProperty, whose functions surround this one
// kSkinned, kLighting, kMembrane, kProjectedUV, kMotionVectorsNormals: GUESS(low); the names the merged bsshader/BSEffectShader_1557090.h gives the same bits
// TechniqueFlag and its other members: GUESS(low); after the usual names of the effect shader's variants, not checked against the shader itself
// AddTechniques, IsSupported, GetTechnique, a_techniques, a_secondTable, a_technique, a_options, Option and its members, kOptionCombinations: GUESS(low)
// The second parameter of AddTechniques: GUESS(low); nothing reads it here and no direct caller is known. It is inferred from the
// lighting property's function of the same kind (0x151cbc0), which fills two such tables, and from the stack layout of this one.
#pragma once

#include <cstdint>

#include "unmapped/support/FreeFunction_151d0d0.h"

class BSEffectShaderProperty_152a620
{
public:
    enum TechniqueFlag : std::uint32_t
    {
        kVertexColors = 1 << 0,
        kTexCoords = 1 << 1,
        kSkinned = 1 << 3,
        kNormals = 1 << 4,
        kBinormalTangent = 1 << 5,
        kTexture = 1 << 6,
        kFalloff = 1 << 8,
        kAdditiveBlend = 1 << 10,
        kParticles = 1 << 12,
        kMembrane = 1 << 15,
        kLighting = 1 << 16,
        kProjectedUV = 1 << 17,
        kSoft = 1 << 18,
        kGrayscaleToColor = 1 << 19,
        kGrayscaleToAlpha = 1 << 20,
        kIgnoreTextureAlpha = 1 << 21,
        kMultiplyBlendDecal = 1 << 22,
        kAlphaTest = 1 << 23,
        kSkyObject = 1 << 24,
        kMotionVectorsNormals = 1 << 26,
    };

    // The lighting property also fills a second table; the effect property has nothing to put in it.
    static void AddTechniques(ShaderTable_151d0d0* a_techniques, ShaderTable_151d0d0* a_secondTable);  // compared: 0x152a620

private:
    // The options of a textured effect that combine freely, one bit each.
    enum Option : std::uint32_t
    {
        kOptionVertexColors = 1 << 0,
        kOptionSkinned = 1 << 1,
        kOptionNormals = 1 << 2,
        kOptionGrayscaleToColor = 1 << 3,
        kOptionGrayscaleToAlpha = 1 << 4,
        kOptionIgnoreTextureAlpha = 1 << 5,
        kOptionProjectedUV = 1 << 6,
        kOptionAlphaTest = 1 << 7,
        kOptionAdditiveBlend = 1 << 8,
        kOptionLighting = 1 << 9,
        kOptionMembrane = 1 << 10,
        kOptionSoft = 1 << 11,
        kOptionCombinations = 1 << 12,
    };

    // The technique that has the chosen options.
    static std::uint32_t GetTechnique(std::uint32_t a_options)
    {
        std::uint32_t technique = 0;
        if (a_options & kOptionVertexColors) {
            technique |= kVertexColors;
        }
        if (a_options & kOptionSkinned) {
            technique |= kSkinned;
        }
        if (a_options & kOptionNormals) {
            technique |= kNormals | kBinormalTangent;
        }
        if (a_options & kOptionGrayscaleToColor) {
            technique |= kGrayscaleToColor;
        }
        if (a_options & kOptionGrayscaleToAlpha) {
            technique |= kGrayscaleToAlpha;
        }
        if (a_options & kOptionIgnoreTextureAlpha) {
            technique |= kIgnoreTextureAlpha;
        }
        if (a_options & kOptionProjectedUV) {
            technique |= kProjectedUV;
        }
        if (a_options & kOptionAlphaTest) {
            technique |= kAlphaTest;
        }
        if (a_options & kOptionAdditiveBlend) {
            technique |= kAdditiveBlend;
        }
        if (a_options & kOptionLighting) {
            technique |= kLighting;
        }
        if (a_options & kOptionMembrane) {
            technique |= kMembrane;
        }
        if (a_options & kOptionSoft) {
            technique |= kSoft;
        }
        return technique | kTexCoords | kTexture;
    }

    // Only a membrane can have a projected texture, and a membrane cannot be soft.
    static bool IsSupported(std::uint32_t a_technique)
    {
        bool supported = true;
        if (!(a_technique & kMembrane)) {
            if (a_technique & kProjectedUV) {
                supported = false;
            }
        } else if (a_technique & kSoft) {
            supported = false;
        }
        return supported;
    }
};
