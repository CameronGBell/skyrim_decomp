// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6201c0, Dst6201c0, Src6201c0, SaveLoadGame6201c0, g_saveLoadGame3223e18, Helper614dc0, id00, val04, val08, val0C, key00, short02, short04, val06, sub30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Dst6201c0
{
    std::uint32_t id00;  // 00
    std::int32_t val04;  // 04
    std::int32_t val08;  // 08
    std::uint32_t val0C; // 0C
};
static_assert(offsetof(Dst6201c0, val04) == 0x04, "val04 offset");
static_assert(offsetof(Dst6201c0, val08) == 0x08, "val08 offset");
static_assert(offsetof(Dst6201c0, val0C) == 0x0C, "val0C offset");

#pragma pack(push, 2)
struct Src6201c0
{
    std::uint16_t key00;  // 00
    std::int16_t short02; // 02
    std::int16_t short04; // 04
    std::uint32_t val06;  // 06
};
#pragma pack(pop)
static_assert(offsetof(Src6201c0, short02) == 0x02, "short02 offset");
static_assert(offsetof(Src6201c0, short04) == 0x04, "short04 offset");
static_assert(offsetof(Src6201c0, val06) == 0x06, "val06 offset");

struct SaveLoadGame6201c0
{
    std::uint8_t unk00[0x30];  // 00
    std::uint8_t sub30;        // 30
};
static_assert(offsetof(SaveLoadGame6201c0, sub30) == 0x30, "sub30 offset");

extern SaveLoadGame6201c0* g_saveLoadGame3223e18;                       // external: 0x3223e18
extern std::uint32_t Helper614dc0(void* ctx, std::uint16_t key);        // external: 0x614dc0

void Function6201c0(Dst6201c0* dst, const Src6201c0* src);
