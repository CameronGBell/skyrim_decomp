// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code, names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEffectShaderProperty_152a2b0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSEffectShaderProperty, whose functions surround this one
// kEffectLighting (EffectFlag): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bit numbers of the shader property flags
// NiParticles, particleData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticlesData, subTextureOffsetsCount: CRASHLOGGER_PDB(59818@2026.10.24)
// AlphaFunction, kOne, kSrcColor, kDestColor, kInvSrcAlpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); values of the blend mode fields
// g_stripParticleSystemRTTI: GUESS(low); the type descriptor that the image registers under the name BSStripParticleSystem
// g_effectLightingEnabled: GUESS(low); a switch that only gates the lighting variant here
// TechniqueFlag and its members: GUESS(low); after the names bsshader/BSEffectShaderProperty_152a620.h gives the same bits, the rest from the inputs that select them
// EffectFlag, HasEffectFlag, GetTechnique, IsStripParticles, IsParticles, HasSubtextures, GetSourceBlend, GetDestinationBlend, VertexDescMask and its members, a_geometry, a_alphaProperty, a_flag, unk10, unk6C: GUESS(low)
// kBillboard, kFalloff, kGrayscaleToPaletteAlpha, kGrayscaleToPaletteColor, kProjectedUV, kSkinned, kSoftEffect, kVertexColors, kWeaponBlood, kZBufferTest, kZBufferWrite: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSEffectShaderProperty_1529b40.h"

extern const NiRTTI g_stripParticleSystemRTTI;  // 0x331f190
extern bool         g_effectLightingEnabled;    // 0x20d6d70

// The vertex attributes the technique depends on. Each has a second bit ten places higher.
enum VertexDescMask : std::uint64_t
{
    kVertexNormals = (1ull << 47) | (1ull << 57),
    kVertexSkinned = (1ull << 50) | (1ull << 60)
};

enum class AlphaFunction
{
    kOne = 0,
    kSrcColor = 2,
    kDestColor = 4,
    kInvSrcAlpha = 7
};

inline AlphaFunction GetSourceBlend(const NiAlphaProperty* a_alphaProperty)
{
    return static_cast<AlphaFunction>((a_alphaProperty->alphaFlags >> 1) & 0xF);
}

inline AlphaFunction GetDestinationBlend(const NiAlphaProperty* a_alphaProperty)
{
    return static_cast<AlphaFunction>((a_alphaProperty->alphaFlags >> 5) & 0xF);
}

class NiParticlesData : public NiObject
{
public:
    std::uint8_t  unk10[0x58];             // 10
    std::uint32_t subTextureOffsetsCount;  // 68
    std::uint32_t unk6C;                   // 6C
};
static_assert(offsetof(NiParticlesData, subTextureOffsetsCount) == 0x68, "subTextureOffsetsCount offset");

class NiParticles : public BSGeometry
{
public:
    NiPointer<NiParticlesData> particleData;  // 158
};
static_assert(offsetof(NiParticles, particleData) == 0x158, "particleData offset");

class BSEffectShaderProperty_152a2b0 : public BSShaderProperty
{
public:
    enum class EffectFlag : std::uint32_t
    {
        kSkinned = 1,
        kGrayscaleToPaletteColor = 4,
        kGrayscaleToPaletteAlpha = 5,
        kFalloff = 6,
        kProjectedUV = 23,
        kSoftEffect = 30,
        kZBufferTest = 31,
        kZBufferWrite = 32,
        kVertexColors = 37,
        kBillboard = 45,
        kWeaponBlood = 49,
        kEffectLighting = 62
    };

    enum TechniqueFlag : std::uint32_t
    {
        kTechniqueVertexColors = 1 << 0,
        kTechniqueTexCoords = 1 << 1,
        kTechniqueIndexedTexCoords = 1 << 2,
        kTechniqueSkinned = 1 << 3,
        kTechniqueNormals = 1 << 4,
        kTechniqueTexture = 1 << 6,
        kTechniqueIndexedTexture = 1 << 7,
        kTechniqueFalloff = 1 << 8,
        kTechniqueAdditiveBlend = 1 << 10,
        kTechniqueMultiplyBlend = 1 << 11,
        kTechniqueParticles = 1 << 12,
        kTechniqueStripParticles = 1 << 13,
        kTechniqueBlood = 1 << 14,
        kTechniqueLighting = 1 << 16,
        kTechniqueProjectedUV = 1 << 17,
        kTechniqueSoft = 1 << 18,
        kTechniqueGrayscaleToColor = 1 << 19,
        kTechniqueGrayscaleToAlpha = 1 << 20,
        kTechniqueMultiplyBlendDecal = 1 << 22,
        kTechniqueSkyObject = 1 << 24,
        kTechniqueMotionVectorsNormals = 1 << 26
    };

    // The shader variant that draws the geometry with this property.
    std::uint32_t GetTechnique(BSGeometry* a_geometry, NiAlphaProperty* a_alphaProperty) const;  // compared: 0x152a2b0

private:
    bool HasEffectFlag(EffectFlag a_flag) const { return (flags & (1ull << static_cast<std::uint32_t>(a_flag))) > 0; }

    const BSEffectShaderMaterial* GetMaterial() const { return static_cast<const BSEffectShaderMaterial*>(material); }

    static bool IsStripParticles(BSGeometry* a_geometry)
    {
        if (!a_geometry) {
            return false;
        }
        return a_geometry->GetRTTI() == &g_stripParticleSystemRTTI;
    }

    // Whether the geometry is a particle system other than a strip.
    static bool IsParticles(BSGeometry* a_geometry)
    {
        return a_geometry && a_geometry->AsParticlesGeom() && a_geometry->GetRTTI() != &g_stripParticleSystemRTTI;
    }

    // Whether the geometry's particles pick their picture from a texture atlas.
    static bool HasSubtextures(BSGeometry* a_geometry)
    {
        if (!a_geometry || !a_geometry->AsParticlesGeom()) {
            return false;
        }
        return static_cast<NiParticles*>(a_geometry)->particleData->subTextureOffsetsCount > 0;
    }
};
