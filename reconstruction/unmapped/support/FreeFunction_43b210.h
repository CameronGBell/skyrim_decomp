// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function43b210, Info43b210, Sub43b210, Obj43b210, Helper427dc0, id00, flag04, extra05, unk00, id15A, ptr10, field18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Info43b210
{
    std::uint32_t id00;  // 00
    bool flag04;         // 04
    bool extra05;        // 05
};
static_assert(offsetof(Info43b210, flag04) == 0x04, "flag04 offset");
static_assert(offsetof(Info43b210, extra05) == 0x05, "extra05 offset");

struct Sub43b210
{
    std::uint8_t unk00[0x15A];  // 00
    std::uint16_t id15A;        // 15A
};
static_assert(offsetof(Sub43b210, id15A) == 0x15A, "id15A offset");

struct Obj43b210
{
    std::uint8_t unk00[0x10];  // 00
    Sub43b210* ptr10;          // 10
    std::uint8_t field18;      // 18
};
static_assert(offsetof(Obj43b210, ptr10) == 0x10, "ptr10 offset");
static_assert(offsetof(Obj43b210, field18) == 0x18, "field18 offset");

void Helper427dc0(const char* a_name, void* a_field, const Info43b210* a_info);  // external: 0x427dc0

void Function43b210(Obj43b210* a_self, const char* a_name, bool a_flag);  // compared: 0x43b210
