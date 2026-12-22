// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1344970, Sub_1344970, Obj_1344970, Src_1344970, CopySub_1347460: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Sub_1344970
{
    std::uint8_t unk00[0x08];  // 00
    std::uint64_t ptr08;       // 08
    std::uint8_t flag10;       // 10
    std::uint8_t unk11[7];     // 11
};
static_assert(offsetof(Sub_1344970, ptr08) == 0x08, "ptr08 offset");
static_assert(offsetof(Sub_1344970, flag10) == 0x10, "flag10 offset");

struct Obj_1344970
{
    std::uint32_t field00;  // 00
    std::uint32_t unk04;    // 04
    void* field08;          // 08
    Sub_1344970 sub10;      // 10
};
static_assert(offsetof(Obj_1344970, field08) == 0x08, "field08 offset");
static_assert(offsetof(Obj_1344970, sub10) == 0x10, "sub10 offset");

struct Src_1344970
{
    std::uint32_t field00;     // 00
    std::uint32_t unk04;       // 04
    void* field08;             // 08
    std::uint8_t unk10[0x08];  // 10
    std::uint64_t count18;     // 18
    std::uint8_t sub20[0x08];  // 20
};
static_assert(offsetof(Src_1344970, count18) == 0x18, "count18 offset");
static_assert(offsetof(Src_1344970, sub20) == 0x20, "sub20 offset");

void CopySub_1347460(Sub_1344970* a_dst, const void* a_src, std::uint64_t a_count);  // external: 0x1347460

Obj_1344970* Function1344970(Obj_1344970* a_dst, const Src_1344970* a_src);  // compared: 0x1344970
