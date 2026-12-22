// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond64f60, Target_d64f60, Obj_d64f60, Update_d64f60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Target_d64f60
{
    std::uint8_t unk00[0x25E0];  // 00
    std::uint32_t flags25E0;     // 25E0
};
static_assert(offsetof(Target_d64f60, flags25E0) == 0x25E0, "Target_d64f60::flags25E0 offset");

struct Obj_d64f60
{
    std::uint8_t unk00[0x118];  // 00
    Target_d64f60* target118;   // 118
    std::uint8_t unk120[0x08];  // 120
    std::uint8_t sub128[1];     // 128
};
static_assert(offsetof(Obj_d64f60, target118) == 0x118, "Obj_d64f60::target118 offset");
static_assert(offsetof(Obj_d64f60, sub128) == 0x128, "Obj_d64f60::sub128 offset");

void Update_d64f60(void* a_sub, void* a_arg2, const std::uint32_t* a_valuePtr);

void Functiond64f60(Obj_d64f60* a_obj, void* a_arg2, const std::uint32_t* a_valuePtr);  // compared: 0xd64f60
