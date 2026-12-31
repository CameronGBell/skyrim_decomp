// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; the shadow state follows the merged BSBatchRenderer units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RendererShadowState154a900, g_shadowState20cfc00: GUESS(low)
// BSLightingShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShaderArgument154a900, kind, arg: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/BSShader.h"

// RendererShadowState, dirtyFlags, rasterCullMode: GUESS(low); follows the merged BSBatchRenderer view of the same global
// g_shadowState20cfc00, shadowField88, shadowField8c, shadowField90, shadowField94, shadowFieldB0, g_savedState20d8ce8, g_savedState20d8cec: GUESS(low)
struct RendererShadowState154a900
{
    std::uint32_t dirtyFlags;
    std::uint8_t unk04[0x84];
    // 88
    std::uint32_t shadowField88;
    std::uint32_t shadowField8c;
    std::uint32_t shadowField90;
    std::uint32_t shadowField94;
    std::uint8_t unk98[0x04];
    // 9C
    std::uint32_t rasterCullMode;
    std::uint8_t unkA0[0x10];
    // B0
    std::uint32_t shadowFieldB0;
};
static_assert(offsetof(RendererShadowState154a900, shadowField88) == 0x88, "field at 0x88");
static_assert(offsetof(RendererShadowState154a900, shadowField94) == 0x94, "field at 0x94");
static_assert(offsetof(RendererShadowState154a900, shadowFieldB0) == 0xB0, "field at 0xB0");

extern RendererShadowState154a900 g_shadowState20cfc00;
extern std::uint32_t g_savedState20d8ce8;
extern std::uint32_t g_savedState20d8cec;

// The argument of the compared function; only the byte it reads is known.
struct ShaderArgument154a900
{
    std::uint8_t unk00[0x1C];  // 00
    std::uint8_t kind;         // 1C
};
static_assert(offsetof(ShaderArgument154a900, kind) == 0x1C, "kind offset");

class BSLightingShader : public BSShader
{
public:
    void Function154a900(const ShaderArgument154a900* arg);  // compared: 0x154a900

    std::uint8_t unknown90[0x68];  // 90
};
static_assert(sizeof(BSLightingShader) == 0xF8, "BSLightingShader size");
