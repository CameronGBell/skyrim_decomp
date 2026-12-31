// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later
// BSLightingShader: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSLightingShader::Function15475d0: GUESS(low)
// currentRawTechnique: CRASHLOGGER_PDB(59818@2026.10.24)
// ShaderThing1C0, ShaderHolder33D40A0, unk10, unk11, unk1C0: GUESS(low); placeholder fields for measured offsets
// RendererShadowState, dirtyFlags, textureDirtyFlags, resourceViews, unk08, g_shadowState20cfc00: GUESS(low); the view of bsshader/BSLightingShader_154c9a0.h, reduced
// g_shaderHolder33D40A0, Function1579240: GUESS(low); names invented for the measured global and trailing call
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/BSShader.h"

struct ShaderThing1C0
{
    std::uint8_t unk00[0x10];
    std::uint8_t unk10;
    std::uint8_t unk11;
};

struct ShaderHolder33D40A0
{
    std::uint8_t unk00[0x1C0];
    ShaderThing1C0* unk1C0;
};

// What the renderer will bind at the next draw, with a flag for each texture slot that changed.
struct RendererShadowState
{
    std::uint32_t dirtyFlags;           // 00
    std::uint32_t textureDirtyFlags;    // 04
    std::uint8_t  unk08[0x138];         // 08
    void*         resourceViews[0x20];  // 140
};
static_assert(offsetof(RendererShadowState, textureDirtyFlags) == 0x04, "RendererShadowState::textureDirtyFlags offset");
static_assert(offsetof(RendererShadowState, resourceViews) == 0x140, "RendererShadowState::resourceViews offset");

extern RendererShadowState g_shadowState20cfc00;
extern ShaderHolder33D40A0* g_shaderHolder33D40A0;

class BSLightingShader : public BSShader
{
public:
    void Function15475d0();  // compared: 0x15475d0
    void Function1579240();

    std::uint8_t unk90[4];       // 90
    std::uint32_t currentRawTechnique;  // 94
    std::uint8_t unk98[0x60];    // 98
};
static_assert(sizeof(BSLightingShader) == 0xF8, "BSLightingShader size");
