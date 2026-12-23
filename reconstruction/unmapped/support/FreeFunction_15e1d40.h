// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15e1d40, FlagArg15e1d40, g_flag20da571, Call15c1cc0, flag, unk01: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FlagArg15e1d40
{
    bool flag;                // 00
    std::uint8_t unk01[0x7];  // 01
};
static_assert(sizeof(FlagArg15e1d40) == 0x8, "FlagArg15e1d40 size");

extern bool g_flag20da571;  // external: 0x20da571

void Call15c1cc0(std::uint32_t a_id, FlagArg15e1d40 a_arg);  // external: 0x15c1cc0

bool Function15e1d40();  // compared: 0x15e1d40
