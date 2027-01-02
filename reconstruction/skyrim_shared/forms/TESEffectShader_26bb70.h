// Source exposure: mixed (the pinned image listing; sibling sources fnv_decomp, f4_decomp and f3_decomp; community declarations; CrashLogger PDB names; run-time type information; merged headers, labelled there).
// Code origin: declarations follow the community classes and merged units; the bodies named under Adapted bodies follow the cited siblings and were corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiAlphaProperty::SetAlphaBlending, SetSrcBlendMode, SetDestBlendMode and SetField from f4_decomp; the byte steps of UnpackColor from fnv_decomp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402b4b90.cpp:551
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_b_f4.cpp:928
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:31115
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiAlphaProperty.cpp:26 (NiAlphaProperty::SetAlphaBlending)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_2_o2.cpp:190 resembles UnpackColor (CreateNiColorA; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_a_o2.cpp:516 resembles UnpackColor (WaterVector4::FromPacked; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teseffectshader.cpp:434
// TESEffectShader, NiAlphaProperty, BSShaderProperty, BSParticleShaderProperty, NiSourceTexture, NiTexture, NiProperty, NiShadeProperty: EXE_RTTI STANDIN; partial views
// NiObjectNET, name, controllers, extra, extraDataSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderMaterial, NiExtraData, NiTimeController: EXE_RTTI; only named
// BSFixedString, NiObject, NiPointer, EffectShaderData, TESForm: from the included headers, labelled there
// TESEffectShader::data, BSShaderProperty::lastRenderPassState, BSShaderProperty::flags, BSShaderProperty::material, unk80, unk18C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kParticleAnimated, kParticleGreyscaleColor, kParticleGreyscaleAlpha: GUESS(low); spelled like the masks of the library's EffectShaderData::Flags, here bit positions
// AlphaFunction, SetAlphaBlending, SetSrcBlendMode, SetDestBlendMode, alphaFlags, alphaThreshold, a_enable, a_mode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetField: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiColorA, red, green, blue, alpha, a_red, a_green, a_blue, a_alpha, kZBufferTest, EShaderPropertyFlag8, DepthStencilDepthMode, kDisabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSGraphics: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetFlags, a_flag, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsshader/BSLightingShaderProperty_1519430.h
// useWorldSpace, particleGreyscaleAlpha, unk8B, particleLifetime, particleLifetimeVariance, initialSpeedAlongNormal, initialSpeedAlongNormalVariance, accelerationAlongNormal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// initialVelocity1, initialVelocity2, intialVelocity3, acceleration1, acceleration2, acceleration3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// birthPositionOffset, birthPositionVarianceOffset, particleShaderInitialRotation, intialRotationVariance, rotationSpeed, rotationSpeedVariance, unk0D0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// animatedStartFrame, animatedStartFrameVariance, animatedEndFrame, animatedEndFrameVariance, animatedLoopStartVariance, animatedFrameCount, animatedFrameCountVariance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// colorScale, colorKey1Time, colorKey2Time, colorKey3Time, colorKey1, colorKey2, colorKey3, scaleKey1, scaleKey2, scaleKey1Time, scaleKey2Time: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// particleShaderTexture, particlePaletteTexture, textureCountU, textureCountV, explosionWindSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two counts are whole numbers as in EffectShaderData_26ab40.h
// Function1532f60: GUESS(low); as in the merged bsshader/BSParticleShaderProperty_1532f60.h
// Function26bb70: GUESS(low); as in the merged TESEffectShader_26b820.h, where the types of the two textures were not known
// g_defaultTexture3336448: GUESS(low); as in the merged bsshader/BSEffectShaderProperty_1529b40.h
// g_blendModes207ac08, g_depthModes207ac38, HasFlag, FlagBit, UnpackColor: GUESS(low)
// a_value, a_mask, a_position, a_bit, a_color, a_shader, a_texture, a_palette: GUESS(low)
// unk150, unk17C, unk190, unk40, unk1C0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "gamebryo/nimain/NiObject_150ed00.h"
#include "gamebryo/nimain/NiPointer_194880.h"
#include "skyrim_shared/forms/EffectShaderData_26ab40.h"
#include "skyrim_shared/forms/TESForm.h"

class BSShaderMaterial;
class NiExtraData;
class NiTimeController;

// Partial view: its own slots and members are left out.
class NiTexture : public NiObject
{
};

class NiSourceTexture : public NiTexture
{
};

// An object with a name, controllers and extra data.
class NiObjectNET : public NiObject
{
public:
    BSFixedString     name;           // 10
    NiTimeController* controllers;    // 18
    NiExtraData**     extra;          // 20
    std::uint16_t     extraDataSize;  // 28
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// Something that decides how a geometry is drawn. Partial view: its own slots are left out.
class NiProperty : public NiObjectNET
{
};

// A color with an alpha value.
struct NiColorA
{
    NiColorA(float a_red, float a_green, float a_blue, float a_alpha) : red(a_red), green(a_green), blue(a_blue), alpha(a_alpha) {}

    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

// The color of a packed number, each part from 0 to 1, with the alpha at zero. The green step has the form of the public Windows macro GetGValue.
inline NiColorA UnpackColor(std::uint32_t a_color)
{
    return NiColorA(static_cast<std::uint8_t>(a_color) / 255.0f, static_cast<std::uint8_t>(static_cast<std::uint16_t>(a_color) >> 8) / 255.0f,
        static_cast<std::uint8_t>(a_color >> 16) / 255.0f, 0.0f);
}

// How a geometry blends with what is behind it.
class NiAlphaProperty : public NiProperty
{
public:
    enum class AlphaFunction : std::int32_t;

    // Turns blending on or off.
    void SetAlphaBlending(bool a_enable)
    {
        if (a_enable) {
            alphaFlags |= 0x1;
        } else {
            alphaFlags &= ~0x1;
        }
    }

    // Chooses the factor for the new color.
    void SetSrcBlendMode(AlphaFunction a_mode) { SetField(static_cast<std::uint16_t>(a_mode), 0x1E, 1); }
    // Chooses the factor for the color that is there.
    void SetDestBlendMode(AlphaFunction a_mode) { SetField(static_cast<std::uint16_t>(a_mode), 0x1E0, 5); }

    // Puts a value into its bits of the flags.
    void SetField(std::uint16_t a_value, std::uint16_t a_mask, std::uint16_t a_position)
    {
        alphaFlags = (alphaFlags & ~a_mask) | (a_value << a_position);
    }

    std::uint16_t alphaFlags;      // 30
    std::uint8_t  alphaThreshold;  // 32
};
static_assert(offsetof(NiAlphaProperty, alphaFlags) == 0x30, "NiAlphaProperty::alphaFlags offset");
static_assert(sizeof(NiAlphaProperty) == 0x38, "NiAlphaProperty size");

// Shader flags, as bit positions in the flag word.
enum class EShaderPropertyFlag8 : std::uint32_t
{
    kZBufferTest = 31
};

// Partial view: its own slots are left out.
class NiShadeProperty : public NiProperty
{
};

class BSShaderProperty : public NiShadeProperty
{
public:
    void SetFlags(EShaderPropertyFlag8 a_flag, bool a_set);  // callee at 0x14e7ef0

    float             alpha;                // 30
    std::int32_t      lastRenderPassState;  // 34
    std::uint64_t     flags;                // 38
    std::uint64_t     unk40[7];             // 40
    BSShaderMaterial* material;             // 78
    std::uint64_t     unk80;                // 80
};
static_assert(offsetof(BSShaderProperty, flags) == 0x38, "BSShaderProperty::flags offset");
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

// The shader of the particles of an effect.
class BSParticleShaderProperty : public BSShaderProperty
{
public:
    void Function1532f60(bool a_enable);  // callee at 0x1532f60

    bool                       useWorldSpace;                    // 088
    bool                       particleGreyscaleAlpha;           // 089, holds the setting for the color
    bool                       unk8B;                            // 08A, named as in the library; holds the setting for the alpha
    float                      particleLifetime;                 // 08C
    float                      particleLifetimeVariance;         // 090
    float                      initialSpeedAlongNormal;          // 094
    float                      initialSpeedAlongNormalVariance;  // 098
    float                      accelerationAlongNormal;          // 09C
    float                      initialVelocity1;                 // 0A0
    float                      initialVelocity2;                 // 0A4
    float                      intialVelocity3;                 // 0A8
    float                      acceleration1;                    // 0AC
    float                      acceleration2;                    // 0B0
    float                      acceleration3;                    // 0B4
    float                      birthPositionOffset;              // 0B8
    float                      birthPositionVarianceOffset;      // 0BC
    float                      particleShaderInitialRotation;    // 0C0
    float                      intialRotationVariance;           // 0C4
    float                      rotationSpeed;                    // 0C8
    float                      rotationSpeedVariance;            // 0CC
    bool                       unk0D0;                           // 0D0
    float                      animatedStartFrame;               // 0D4
    float                      animatedStartFrameVariance;       // 0D8
    float                      animatedEndFrame;                 // 0DC
    float                      animatedEndFrameVariance;         // 0E0, holds the start frame of the loop
    float                      animatedLoopStartVariance;        // 0E4
    float                      animatedFrameCount;               // 0E8
    float                      animatedFrameCountVariance;       // 0EC
    float                      colorScale;                       // 0F0
    float                      colorKey1Time;                    // 0F4
    float                      colorKey2Time;                    // 0F8
    float                      colorKey3Time;                    // 0FC
    NiColorA                   colorKey1;                        // 100
    NiColorA                   colorKey2;                        // 110
    NiColorA                   colorKey3;                        // 120
    float                      scaleKey1;                        // 130
    float                      scaleKey2;                        // 134
    float                      scaleKey1Time;                    // 138
    float                      scaleKey2Time;                    // 13C
    NiPointer<NiSourceTexture> particleShaderTexture;            // 140
    NiPointer<NiSourceTexture> particlePaletteTexture;           // 148
    std::uint8_t               unk150[0x24];                     // 150
    std::uint32_t              textureCountU;                    // 174
    std::uint32_t              textureCountV;                    // 178
    std::uint8_t               unk17C[0xC];                      // 17C
    float                      explosionWindSpeed;               // 188
    std::uint32_t              unk18C;                           // 18C
    std::uint8_t               unk190[0x8];                      // 190
};
static_assert(offsetof(BSParticleShaderProperty, colorKey1) == 0x100, "BSParticleShaderProperty::colorKey1 offset");
static_assert(offsetof(BSParticleShaderProperty, particleShaderTexture) == 0x140, "BSParticleShaderProperty::particleShaderTexture offset");
static_assert(offsetof(BSParticleShaderProperty, explosionWindSpeed) == 0x188, "BSParticleShaderProperty::explosionWindSpeed offset");
static_assert(sizeof(BSParticleShaderProperty) == 0x198, "BSParticleShaderProperty size");

namespace BSGraphics
{
    // How a draw uses the depth buffer.
    enum class DepthStencilDepthMode : std::int32_t
    {
        kDisabled = 0
    };
}

extern NiSourceTexture*                  g_defaultTexture3336448;  // data at 0x3336448
extern NiAlphaProperty::AlphaFunction    g_blendModes207ac08[12];  // data at 0x207ac08; one for each D3DBLEND value
extern BSGraphics::DepthStencilDepthMode g_depthModes207ac38[9];   // data at 0x207ac38; guess: one for each D3DCMPFUNC value

// The look of an effect.
class TESEffectShader : public TESForm
{
public:
    // The flags of the data that are read here, by bit position.
    enum FlagBit : std::uint32_t
    {
        kParticleAnimated = 15,
        kParticleGreyscaleColor = 16,
        kParticleGreyscaleAlpha = 17
    };

    // Whether a flag of the data is set.
    bool HasFlag(FlagBit a_bit) const { return ((data.flags >> a_bit) & 1) != 0; }

    void Function26bb70(BSParticleShaderProperty* a_shader, NiAlphaProperty* a_alpha, NiSourceTexture* a_texture, NiSourceTexture* a_palette);  // compared: 0x26bb70

    EffectShaderData data;          // 020
    std::uint8_t     unk1C0[0x60];  // 1C0
};
static_assert(offsetof(TESEffectShader, data) == 0x20, "TESEffectShader::data offset");
static_assert(sizeof(TESEffectShader) == 0x220, "TESEffectShader size");
