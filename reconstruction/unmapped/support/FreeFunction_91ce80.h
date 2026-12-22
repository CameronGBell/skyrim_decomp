// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// Function91ce80, Function921de0, Function918960, Obj91ce80, Sub91ce80, Item91ce80, List91ce80, sub10, list118, items00, count10, idx208, flag10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item91ce80
{
    std::uint8_t unk00[0x10];
    bool flag10;
};
static_assert(offsetof(Item91ce80, flag10) == 0x10, "Item91ce80::flag10 offset");

struct List91ce80
{
    Item91ce80** items00;
    std::uint8_t unk08[0x08];
    std::uint32_t count10;
};
static_assert(offsetof(List91ce80, items00) == 0x00, "List91ce80::items00 offset");
static_assert(offsetof(List91ce80, count10) == 0x10, "List91ce80::count10 offset");

struct Sub91ce80
{
    std::uint8_t unk00[0x118];
    List91ce80 list118;
    std::uint8_t unk130[0xD8];
    std::uint32_t idx208;
};
static_assert(offsetof(Sub91ce80, list118) == 0x118, "Sub91ce80::list118 offset");
static_assert(offsetof(Sub91ce80, idx208) == 0x208, "Sub91ce80::idx208 offset");

struct Obj91ce80
{
    std::uint8_t unk00[0x10];
    Sub91ce80* sub10;
};
static_assert(offsetof(Obj91ce80, sub10) == 0x10, "Obj91ce80::sub10 offset");

void Function921de0(Sub91ce80* a_sub);
void Function918960(Sub91ce80* a_sub, List91ce80* a_list, std::uint32_t a_flag);
void Function91ce80(Obj91ce80* a_obj, bool a_flag);
