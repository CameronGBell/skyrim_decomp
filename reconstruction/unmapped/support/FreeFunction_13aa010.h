// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13aa010, Obj13aa010, Call1382d00, unk00, ptr198, unk1a0, flag1c8: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Obj13aa010
{
    bool Call1382d00();  // external: 0x1382d00

    std::uint8_t unk00[0x198];  // 00
    void* ptr198;               // 198
    std::uint8_t unk1a0[0x28];  // 1a0
    std::atomic<bool> flag1c8;  // 1c8
};
static_assert(offsetof(Obj13aa010, ptr198) == 0x198, "Obj13aa010::ptr198 offset");
static_assert(offsetof(Obj13aa010, flag1c8) == 0x1c8, "Obj13aa010::flag1c8 offset");

bool Function13aa010(Obj13aa010* a_obj);  // compared: 0x13aa010
