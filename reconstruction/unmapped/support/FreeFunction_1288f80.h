// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1288f80, Entry1288f80, Span1288f80, Function10d6a0, unk00, field38, unk39, field48, unk49, begin00, end08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry1288f80
{
    std::uint8_t unk00[0x38];  // 00
    std::uint8_t field38;      // 38
    std::uint8_t unk39[0x0F];  // 39
    std::uint8_t field48;      // 48
    std::uint8_t unk49[0x0F];  // 49
};
static_assert(offsetof(Entry1288f80, field38) == 0x38, "field38 offset");
static_assert(offsetof(Entry1288f80, field48) == 0x48, "field48 offset");
static_assert(sizeof(Entry1288f80) == 0x58, "Entry1288f80 size");

struct Span1288f80
{
    Entry1288f80* begin00;  // 00
    Entry1288f80* end08;    // 08
};
static_assert(offsetof(Span1288f80, end08) == 0x08, "end08 offset");

void Function10d6a0(void* a_field);  // external: 0x10d6a0

void Function1288f80(Span1288f80* a_span);  // compared: 0x1288f80
