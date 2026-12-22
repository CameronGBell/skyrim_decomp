// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSLightingShaderMaterialBase, BSLightingShaderMaterialBase::ComputeCRC32: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShaderMaterialBaseTextures, BSLightingShaderMaterialBaseTextureOps, BSLightingShaderMaterialBasePathHash, BSLightingShaderMaterialBaseHash, BSLightingShaderMaterialBaseParentHash, BSLightingShaderMaterialBaseRound, reserved, path, ops, unknown00, tint, unknown44, textureKey, unknown54, materialKey, unknown74, textures, opacity, strength, gloss, specular, lighting, falloff: GUESS(low)
#pragma once

#include <cstdint>

struct BSLightingShaderMaterialBaseTextures;
struct BSLightingShaderMaterialBaseTextureOps
{
    void* reserved[37];
    const char* (*path)(BSLightingShaderMaterialBaseTextures*, unsigned);
};

struct BSLightingShaderMaterialBaseTextures
{
    const BSLightingShaderMaterialBaseTextureOps* ops;
};

void BSLightingShaderMaterialBasePathHash(unsigned* result, const char* path, unsigned mode);
void BSLightingShaderMaterialBaseHash(unsigned* result, const void* data, unsigned size);

class BSLightingShaderMaterialBase
{
public:
    unsigned ComputeCRC32(unsigned seed);

private:
    unsigned BSLightingShaderMaterialBaseParentHash(unsigned seed);

    std::uint8_t unknown00[0x38];
    float tint[3];
    std::uint8_t unknown44[12];
    unsigned textureKey;
    std::uint8_t unknown54[0x1C];
    unsigned materialKey;
    std::uint8_t unknown74[4];
    BSLightingShaderMaterialBaseTextures* textures;
    float opacity;
    float strength;
    float gloss;
    float specular;
    float lighting;
    float falloff;
};
