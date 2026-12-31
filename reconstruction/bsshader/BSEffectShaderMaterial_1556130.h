// Source exposure: mixed (community declarations and the contributor-owned pack; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEffectShaderMaterial, BSEffectShaderMaterial::~BSEffectShaderMaterial, BSEffectShaderMaterial::falloffStartAngle, BSEffectShaderMaterial::falloffStopAngle, BSEffectShaderMaterial::falloffStartOpacity, BSEffectShaderMaterial::falloffStopOpacity, BSEffectShaderMaterial::baseColor, BSEffectShaderMaterial::sourceTexture, BSEffectShaderMaterial::greyscaleTexture, BSEffectShaderMaterial::softFalloffDepth, BSEffectShaderMaterial::baseColorScale, BSEffectShaderMaterial::sourceTexturePath, BSEffectShaderMaterial::greyscaleTexturePath, BSEffectShaderMaterial::effectClampMode, BSEffectShaderMaterial::unk81: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderMaterial, BSShaderMaterial::~BSShaderMaterial, BSFixedString, BSFixedString::~BSFixedString, NiColorA, NiColorA::red, NiColorA::green, NiColorA::blue, NiColorA::alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderMaterial::unk08, BSFixedString::data, BSEffectShaderMaterial::pad82, BSEffectShaderMaterial::pad84: GUESS(low)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr, NiSourceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::m_uiRefCount, NiRefObject::unk0C: GUESS(low); the NiPointer release and assignment follow TESWaterForm_306300.h in this repository
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../skyrim_shared/sky/NiPointer_2a52d0.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the engine counts references atomically
        _InterlockedIncrement(&m_uiRefCount);
    }
    void DecRefCount()
    {
        // the engine releases references atomically; the last one deletes the object
        const long count = _InterlockedDecrement(&m_uiRefCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed atomically with interlocked operations
    volatile long m_uiRefCount;  // 08
    std::uint32_t unk0C;         // 0C
};

class NiSourceTexture : public NiRefObject
{
};

class BSFixedString
{
public:
    ~BSFixedString();  // out of line

    const char* data;  // 00
};

class NiColorA
{
public:
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();  // out of line

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSEffectShaderMaterial : public BSShaderMaterial
{
public:
    ~BSEffectShaderMaterial() override;

    float falloffStartAngle;                     // 38
    float falloffStopAngle;                      // 3C
    float falloffStartOpacity;                   // 40
    float falloffStopOpacity;                    // 44
    NiColorA baseColor;                          // 48
    NiPointer<NiSourceTexture> sourceTexture;     // 58
    NiPointer<NiSourceTexture> greyscaleTexture;  // 60
    float softFalloffDepth;                      // 68
    float baseColorScale;                        // 6C
    BSFixedString sourceTexturePath;             // 70
    BSFixedString greyscaleTexturePath;          // 78
    std::uint8_t effectClampMode;                // 80
    std::uint8_t unk81;                          // 81
    std::uint16_t pad82;                         // 82
    std::uint32_t pad84;                         // 84
};
static_assert(sizeof(BSEffectShaderMaterial) == 0x88, "BSEffectShaderMaterial size");
