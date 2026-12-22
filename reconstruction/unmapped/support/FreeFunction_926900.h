// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function926900, Source926900, Target926900, Obj926900, Helper9283d0, Helper9920a0, g_tag926900, unk00, val10, limit110, unk114, field148, target18, unk20, source28, count30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Source926900
{
    std::uint8_t unk00[0x10];  // 00
    double val10;              // 10
};
static_assert(offsetof(Source926900, val10) == 0x10, "val10 offset");

struct Target926900
{
    std::uint8_t unk00[0x110];  // 00
    std::uint32_t limit110;     // 110
    std::uint8_t unk114[0x34];  // 114
    std::uint32_t field148;     // 148
};
static_assert(offsetof(Target926900, limit110) == 0x110, "limit110 offset");
static_assert(offsetof(Target926900, field148) == 0x148, "field148 offset");

struct Obj926900
{
    std::uint8_t unk00[0x18];  // 00
    Target926900* target18;    // 18
    std::uint8_t unk20[0x08];  // 20
    Source926900* source28;    // 28
    std::uint32_t count30;     // 30
};
static_assert(offsetof(Obj926900, target18) == 0x18, "target18 offset");
static_assert(offsetof(Obj926900, source28) == 0x28, "source28 offset");
static_assert(offsetof(Obj926900, count30) == 0x30, "count30 offset");

extern const char g_tag926900[];  // external: 0x1971dc0

void Helper9283d0(Target926900* a_target);  // external: 0x9283d0
void Helper9920a0(const char* a_tag);       // external: 0x9920a0

void Function926900(Obj926900* a_self);  // compared: 0x926900
