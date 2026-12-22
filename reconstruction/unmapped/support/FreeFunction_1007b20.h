// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1007b20, Obj_1007b20, InitSub_1013cf0, g_activeSub_1007b20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_1007b20
{
    std::uint8_t unk00[0x10];     // 0x0000
    std::uint8_t sub10[0x27C8];   // 0x0010
    std::uint64_t field27D8;      // 0x27D8
    std::uint64_t field27E0;      // 0x27E0
};
static_assert(offsetof(Obj_1007b20, sub10) == 0x10, "sub10 offset");
static_assert(offsetof(Obj_1007b20, field27D8) == 0x27D8, "field27D8 offset");
static_assert(offsetof(Obj_1007b20, field27E0) == 0x27E0, "field27E0 offset");

extern void* g_activeSub_1007b20;  // rva: 0x3330188

void InitSub_1013cf0(void* a_sub);  // 0x1013cf0

Obj_1007b20* Function1007b20(Obj_1007b20* a_self);  // compared: 0x1007b20
