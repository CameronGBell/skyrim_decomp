// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function813240, Obj813240, Helper813630, key00, unk04, field24, field28, field2C, field30, field34, field38, field3C, field40, field44, field48, field4C, field50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj813240
{
    std::uint32_t key00;       // 00
    std::uint8_t unk04[0x20];  // 04
    std::uint32_t field24;     // 24
    std::uint32_t field28;     // 28
    std::uint32_t field2C;     // 2C
    std::uint32_t field30;     // 30
    std::uint32_t field34;     // 34
    std::uint32_t field38;     // 38
    std::uint32_t field3C;     // 3C
    std::uint32_t field40;     // 40
    std::uint32_t field44;     // 44
    std::uint32_t field48;     // 48
    std::uint32_t field4C;     // 4C
    std::uint32_t field50;     // 50
};
static_assert(offsetof(Obj813240, field24) == 0x24, "field24 offset");
static_assert(offsetof(Obj813240, field50) == 0x50, "field50 offset");

void Helper813630(Obj813240* a_self);  // external: 0x813630

Obj813240* Function813240(Obj813240* a_self, void* a_arg2, const std::uint32_t* a_key);  // compared: 0x813240
