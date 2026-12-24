// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// PathManagerPositionPlayerAdapter, PathManagerPositionPlayerAdapter::Func2, ScopedCtx_147420, PlayerState_650a10, g_tlsMemCtx, Function4d45c0, Function11f3cc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx;

struct ScopedCtx_147420
{
    explicit ScopedCtx_147420(std::uint32_t a_tag)
    {
        prev = g_tlsMemCtx;
        g_tlsMemCtx = a_tag;
    }

    ~ScopedCtx_147420()
    {
        g_tlsMemCtx = prev;
    }

    std::uint32_t prev;  // 00
};

struct PlayerState_650a10
{
    std::uint8_t unk00[0x09];  // 00
    bool activeFlag;           // 09
};
static_assert(offsetof(PlayerState_650a10, activeFlag) == 0x09, "PlayerState_650a10::activeFlag offset");

PlayerState_650a10* Function4d45c0();
void Function11f3cc0(PlayerState_650a10* a_state);

class PathManagerPositionPlayerAdapter
{
public:
    std::uint32_t Func2(const std::uint32_t* a_code);  // compared: 0x650a10
};
