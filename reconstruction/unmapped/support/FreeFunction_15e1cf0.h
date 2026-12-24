// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15e1cf0, FlagArg15e1cf0, FlagArg15e1cf0::value, FlagArg15e1cf0::unk01, g_flag15e1cf0, Notify15C1CC0, a_id, a_arg: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FlagArg15e1cf0
{
    bool value;              // 00
    std::uint8_t unk01[7];   // 01
};
static_assert(sizeof(FlagArg15e1cf0) == 0x08, "FlagArg15e1cf0 size");

extern bool g_flag15e1cf0;

void Notify15C1CC0(std::uint32_t a_id, FlagArg15e1cf0 a_arg);

bool Function15e1cf0();  // compared: 0x15e1cf0
