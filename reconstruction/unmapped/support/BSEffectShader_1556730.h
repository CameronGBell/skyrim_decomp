// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEffectShader: CRASHLOGGER_PDB(59818@2026.10.24)
// BSEffectShader::Func3_1412FEBA0: STANDIN GUESS(low)
// EffectRenderSlot, EffectRenderState, EffectDepthState, g_effectRenderState, g_effectSlotIndex, g_effectDepthState, g_effectBoundTarget, g_effectDirtyFlags00, g_effectDirtyFlags04, g_effectCachedMode, g_effectCachedZero, g_effectCachedConst3, SetEffectRenderFlag, GetEffectDepthMode, FinishEffectShader: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EffectRenderSlot
{
    void* target;
    std::uint8_t unk08[0x90];
};
static_assert(sizeof(EffectRenderSlot) == 0x98, "EffectRenderSlot size");

struct EffectRenderState
{
    std::uint8_t unk00[0x32];
    bool cachedClean;
    std::uint8_t unk33[0x206D];
    EffectRenderSlot slots[16];
};
static_assert(offsetof(EffectRenderState, cachedClean) == 0x32, "EffectRenderState::cachedClean offset");
static_assert(offsetof(EffectRenderState, slots) == 0x20A0, "EffectRenderState::slots offset");

struct EffectDepthState
{
    std::uint8_t unk00[0x10];
};

extern EffectRenderState g_effectRenderState;
extern std::int32_t g_effectSlotIndex;
extern EffectDepthState g_effectDepthState;
extern void* g_effectBoundTarget;
extern std::uint32_t g_effectDirtyFlags00;
extern std::uint32_t g_effectDirtyFlags04;
extern std::uint32_t g_effectCachedMode;
extern std::uint32_t g_effectCachedZero;
extern std::uint32_t g_effectCachedConst3;

void SetEffectRenderFlag(EffectRenderState* a_state, bool a_flag);
std::uint32_t GetEffectDepthMode(EffectDepthState* a_depth);

class BSEffectShader
{
public:
    void Func3_1412FEBA0(std::uint32_t a_technique);  // compared: 0x1556730
    void FinishEffectShader();
};
