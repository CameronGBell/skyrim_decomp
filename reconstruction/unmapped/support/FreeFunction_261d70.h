// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function261d70, State_261d70, g_defaultValue_261d70: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_defaultValue_261d70;  // data at 0x207a840

struct State_261d70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    float         unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(offsetof(State_261d70, unk10) == 0x10, "State_261d70::unk10 offset");
static_assert(offsetof(State_261d70, unk30) == 0x30, "State_261d70::unk30 offset");
static_assert(sizeof(State_261d70) == 0x38, "State_261d70 size");

void Function261d70(State_261d70* a_state);  // compared: 0x261d70
