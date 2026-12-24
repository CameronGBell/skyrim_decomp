// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through PathManagerPositionPlayerAdapter_1796310.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScopedCtx_147420, PlayerState_650a10, g_tlsMemCtx, Function4d45c0, Function11f3cc0: GUESS(low)
// a_tag, prev, unk00, activeFlag, a_state: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/PathManagerPositionPlayerAdapter_1796310.h"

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
