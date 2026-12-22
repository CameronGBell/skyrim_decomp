// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function91f6e0, Item91f6e0, Ctx91f6e0, Obj91f6e0, Helper925f70, Helper9920a0, g_ctx91f6e0, unk00, value10, id154, ctx18, unk20, items28, count30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint8_t g_ctx91f6e0[];  // external: 0x1973cd0

struct Item91f6e0
{
    std::uint8_t unk00[0x10];  // 00
    double value10;            // 10
};
static_assert(offsetof(Item91f6e0, value10) == 0x10, "value10 offset");

struct Ctx91f6e0
{
    std::uint8_t unk00[0x154];  // 00
    std::int32_t id154;         // 154
};
static_assert(offsetof(Ctx91f6e0, id154) == 0x154, "id154 offset");

struct Obj91f6e0
{
    std::uint8_t unk00[0x18];  // 00
    Ctx91f6e0* ctx18;          // 18
    std::uint8_t unk20[0x08];  // 20
    Item91f6e0* items28;       // 28
    std::uint32_t count30;     // 30
};
static_assert(offsetof(Obj91f6e0, ctx18) == 0x18, "ctx18 offset");
static_assert(offsetof(Obj91f6e0, items28) == 0x28, "items28 offset");
static_assert(offsetof(Obj91f6e0, count30) == 0x30, "count30 offset");

void Helper925f70(Ctx91f6e0* a_ctx, std::int32_t a_id);  // external: 0x925f70
void Helper9920a0(const std::uint8_t* a_tag);            // external: 0x9920a0

void Function91f6e0(Obj91f6e0* a_self);  // compared: 0x91f6e0
