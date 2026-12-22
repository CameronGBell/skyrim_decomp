// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function659960, FlagObj659960, g_flag659960, g_arg659960, g_ctx659960, Dispatch659960: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct FlagObj659960
{
    std::uint8_t unk00[0x16];  // +0x00
    std::uint8_t flag16;       // +0x16
};
static_assert(offsetof(FlagObj659960, flag16) == 0x16, "FlagObj659960::flag16 offset mismatch");

extern std::uint8_t g_flag659960;
extern void* const* g_arg659960;
extern void* g_ctx659960;

void Dispatch659960(void* a_ctx, void* a_arg, bool a_flag);
void Function659960(FlagObj659960* a_obj);  // compared: 0x659960
