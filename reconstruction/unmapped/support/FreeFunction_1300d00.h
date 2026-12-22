// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1300d00, Function13013c0, Function1300740, Obj1300d00, Param1300d00, g_data1300d00, sub1020, f00, f04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Param1300d00
{
    std::uint32_t f00;
    std::uint8_t f04;
};
static_assert(offsetof(Param1300d00, f00) == 0x00, "Param1300d00::f00 offset");
static_assert(offsetof(Param1300d00, f04) == 0x04, "Param1300d00::f04 offset");

struct Obj1300d00
{
    std::uint8_t unk00[0x1020];
    std::uint8_t sub1020;
};
static_assert(offsetof(Obj1300d00, sub1020) == 0x1020, "Obj1300d00::sub1020 offset");

extern std::uint8_t g_data1300d00[];

void Function13013c0(std::uint8_t* a_sub, const Param1300d00* a_param);
void Function1300740(Obj1300d00* a_obj, const std::uint8_t* a_data);
void Function1300d00(Obj1300d00* a_obj);
