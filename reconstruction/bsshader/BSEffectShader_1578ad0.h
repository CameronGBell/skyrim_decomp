// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the declarations come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEffectShader, NiAlphaProperty, BSShaderProperty: from bsshader/BSEffectShader_1557090.h, labelled there
// alphaFlags, GetAlphaBlending, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bsshader/BSEffectShader_1557090.h
// Function1578ad0, a_alphaProperty, a_property, a_alphaTest: GUESS(low); declared in bsshader/BSEffectShader_1557090.h
// g_state157a5a0, SetBlendMode, SetAlphaTest: from bsshader/BSParticleShader_157a5a0.h, labelled there
// AlphaFunction, kOne, kZero, kSrcColor, kDestColor, kSrcAlpha, kInvSrcAlpha, kInvDestAlpha: CRASHLOGGER_PDB(59818@2026.10.24); from generated/crashlogger_pdb/types/AlphaFunction.h, labelled there
// BlendMode_1578ad0, kBlendNone, kBlendNormal, kBlendAdditive, kBlendDestinationColor, kBlendMultiply: GUESS(low)
// WantsAlphaTest_1578ad0, SourceBlend_1578ad0, DestinationBlend_1578ad0, kAlphaTestBit, kSourceBlendMask, kSourceBlendShift, kDestinationBlendMask, kDestinationBlendShift, a_surface, blend, test: GUESS(low)
#pragma once

#include <cstdint>

#include "bsshader/BSEffectShader_1557090.h"
#include "bsshader/BSParticleShader_157a5a0.h"
#include "generated/crashlogger_pdb/types/AlphaFunction.h"

// Renderer blend modes selected by the effect shader.
enum BlendMode_1578ad0 : std::uint32_t
{
    kBlendNone = 0,
    kBlendNormal = 1,
    kBlendAdditive = 2,
    kBlendDestinationColor = 3,
    kBlendMultiply = 4
};

// Whether the surface asks for an alpha test.
inline bool WantsAlphaTest_1578ad0(const NiAlphaProperty& a_surface)
{
    constexpr unsigned kAlphaTestBit = 9;
    return ((a_surface.alphaFlags >> kAlphaTestBit) & 1) != 0;
}

// The blend factor for the incoming color.
inline AlphaFunction SourceBlend_1578ad0(const NiAlphaProperty& a_surface)
{
    constexpr std::uint16_t kSourceBlendMask = 0x1E;
    constexpr unsigned kSourceBlendShift = 1;
    return static_cast<AlphaFunction>((a_surface.alphaFlags & kSourceBlendMask) >> kSourceBlendShift);
}

// The blend factor for the color that is there already.
inline AlphaFunction DestinationBlend_1578ad0(const NiAlphaProperty& a_surface)
{
    constexpr std::uint16_t kDestinationBlendMask = 0x1E0;
    constexpr unsigned kDestinationBlendShift = 5;
    return static_cast<AlphaFunction>((a_surface.alphaFlags & kDestinationBlendMask) >> kDestinationBlendShift);
}
