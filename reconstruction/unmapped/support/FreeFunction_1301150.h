// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1301150, Obj1301150, Param1301150, Call13006c0, Call13013c0, Call1300740, g_data19b6820: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Param1301150
{
    std::uint32_t value00;  // 0x00
    std::uint8_t flag04;    // 0x04
};
static_assert(offsetof(Param1301150, value00) == 0x00, "value00 offset");
static_assert(offsetof(Param1301150, flag04) == 0x04, "flag04 offset");

struct Obj1301150
{
    std::uint8_t unk00[0x1020];   // 0x0000
    std::uint8_t sub1020[0x10];   // 0x1020
};
static_assert(offsetof(Obj1301150, sub1020) == 0x1020, "sub1020 offset");

extern std::uint8_t g_data19b6820;  // rva: 0x19b6820

void Call13006c0(Obj1301150* a_obj);                          // 0x13006c0
void Call13013c0(void* a_sub, const Param1301150& a_param);   // 0x13013c0
void Call1300740(Obj1301150* a_obj, const void* a_data);      // 0x1300740

void Function1301150(Obj1301150* a_obj);  // compared: 0x1301150
