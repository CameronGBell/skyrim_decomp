// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functiona68ac0, Target_a68ac0, g_ctx_3210eb0, Function608090, Function604cf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_ctx_3210eb0;

std::uint8_t Function608090(void* a_ctx);
std::uint8_t Function604cf0();

struct Target_a68ac0
{
    std::uint8_t unk00[0x44];  // 00
    std::int32_t count44;      // 44
};
static_assert(offsetof(Target_a68ac0, count44) == 0x44, "Target_a68ac0::count44 offset");

bool Functiona68ac0(const Target_a68ac0* a_target);  // compared: 0xa68ac0
