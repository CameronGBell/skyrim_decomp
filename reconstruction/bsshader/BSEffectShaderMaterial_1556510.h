// Source exposure: mixed (community declarations and the pinned image listing; a sibling resemblance line in the header was added after drafting and that file was not opened).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140050000_8_f4.cpp resembles NiPointer::NiPointer (found by the origin check on the merged unit; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// BSShaderMaterial, BSEffectShaderMaterial, NiColorA, NiSourceTexture, NiPointer, _ptr, BSFixedString, _data, red, green, blue, alpha, falloffStartAngle, falloffStopAngle, falloffStartOpacity, falloffStopOpacity, baseColor, sourceTexture, greyscaleTexture, softFalloffDepth, baseColorScale, sourceTexturePath, greyscaleTexturePath, effectClampMode, hashKey, texCoordOffset, texCoordScale, unk30, unk34, unk81: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSEffectShaderMaterial::Function1556510, ShaderMaterialManager, AcquireMaterial, g_shaderMaterialManager, g_defaultEffectShaderMaterial, g_defaultTexture, g_defaultBaseColor, refCount, unk82: GUESS(low) STANDIN
// a_animated, a_glowMap, a_material, a_other, material: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSShaderMaterial;
class NiSourceTexture;

struct NiColorA
{
    float red;
    float green;
    float blue;
    float alpha;
};

class NiSourceTexture
{
public:
    virtual ~NiSourceTexture();
    long refCount;
};

class NiPointer
{
public:
    // Copy the texture pointer and atomically increment its intrusive reference count.
    NiPointer(const NiPointer& a_other) : _ptr(a_other._ptr)
    {
        if (_ptr) {
            // atomically add one reference to the shared texture
            _InterlockedIncrement(&_ptr->refCount);
        }
    }
    NiSourceTexture* _ptr;
};

class BSFixedString
{
public:
    // Initialize an empty interned string handle.
    BSFixedString() : _data(nullptr) {}
    const char* _data;
};

class BSShaderMaterial
{
public:
    BSShaderMaterial();
    virtual ~BSShaderMaterial();

    std::uint32_t refCount;           // 08
    float texCoordOffset[4];          // 0C
    float texCoordScale[4];           // 1C
    std::uint32_t hashKey;            // 2C
    std::uint32_t unk30;              // 30
    std::uint32_t unk34;              // 34
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSEffectShaderMaterial;

class ShaderMaterialManager
{
public:
    BSEffectShaderMaterial* AcquireMaterial(BSEffectShaderMaterial* a_material, bool a_animated, bool a_glowMap);
};

extern ShaderMaterialManager* g_shaderMaterialManager;
extern BSEffectShaderMaterial* g_defaultEffectShaderMaterial;
extern NiPointer g_defaultTexture;
extern const NiColorA g_defaultBaseColor;

class BSEffectShaderMaterial : public BSShaderMaterial
{
public:
    // Construct a default effect shader material with default textures, color, and falloff values.
    BSEffectShaderMaterial()
        : BSShaderMaterial(),
          falloffStartAngle(0.0f),
          falloffStopAngle(0.0f),
          falloffStartOpacity(0.0f),
          falloffStopOpacity(0.0f),
          baseColor(g_defaultBaseColor),
          sourceTexture(g_defaultTexture),
          greyscaleTexture(g_defaultTexture),
          softFalloffDepth(100.0f),
          baseColorScale(1.0f),
          sourceTexturePath(),
          greyscaleTexturePath(),
          effectClampMode(3),
          unk81(0xFF)
    {
    }
    virtual ~BSEffectShaderMaterial();
    static void Function1556510();

    float falloffStartAngle;
    float falloffStopAngle;
    float falloffStartOpacity;
    float falloffStopOpacity;
    NiColorA baseColor;
    NiPointer sourceTexture;
    NiPointer greyscaleTexture;
    float softFalloffDepth;
    float baseColorScale;
    BSFixedString sourceTexturePath;
    BSFixedString greyscaleTexturePath;
    std::uint8_t effectClampMode;
    std::uint8_t unk81;
    std::uint8_t unk82[6];
};
static_assert(sizeof(BSEffectShaderMaterial) == 0x88, "BSEffectShaderMaterial size");
