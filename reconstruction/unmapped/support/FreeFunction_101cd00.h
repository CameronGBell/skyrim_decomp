// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function101cd00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec4_101cd00
{
    float x00;  // 00
    float y04;  // 04
    float z08;  // 08
    float w0C;  // 0C
};
static_assert(sizeof(Vec4_101cd00) == 0x10, "Vec4_101cd00 size");

struct State_101cd00
{
    std::uint64_t unk000[0x46];  // 000
    Vec4_101cd00  vec230;        // 230
    std::uint64_t unk240[2];     // 240
};
static_assert(sizeof(State_101cd00) == 0x250, "State_101cd00 size");
static_assert(offsetof(State_101cd00, vec230) == 0x230, "State_101cd00::vec230 offset");

extern State_101cd00 g_state_20cff80;  // 0x20cff80

void Function101cd00(void* a_self, const Vec4_101cd00* a_vec);  // compared: 0x101cd00
