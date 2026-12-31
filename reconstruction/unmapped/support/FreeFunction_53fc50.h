// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedString_53fc50, StringHolder_53fc50, GetStringHolder_1544f0, Function53fc50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString_53fc50 {
    bool Equals_eb1280(const FixedString_53fc50& other) const;

    const char* data;
};
static_assert(sizeof(FixedString_53fc50) == 0x08, "FixedString_53fc50 size");

struct StringHolder_53fc50 {
    std::uint8_t unk000[0x348];
    FixedString_53fc50 name348;
    std::uint8_t unk350[0xE0];
    FixedString_53fc50 name430;
    FixedString_53fc50 name438;
    FixedString_53fc50 name440;
    FixedString_53fc50 name448;
    std::uint8_t unk450[0x88];
    FixedString_53fc50 name4d8;
    FixedString_53fc50 name4e0;
    FixedString_53fc50 name4e8;
    FixedString_53fc50 name4f0;
    FixedString_53fc50 name4f8;
    std::uint8_t unk500[0xD8];
    FixedString_53fc50 name5d8;
    FixedString_53fc50 name5e0;
    FixedString_53fc50 name5e8;
};
static_assert(offsetof(StringHolder_53fc50, name348) == 0x348, "name348 offset");
static_assert(offsetof(StringHolder_53fc50, name430) == 0x430, "name430 offset");
static_assert(offsetof(StringHolder_53fc50, name4d8) == 0x4D8, "name4d8 offset");
static_assert(offsetof(StringHolder_53fc50, name5d8) == 0x5D8, "name5d8 offset");
static_assert(offsetof(StringHolder_53fc50, name5e8) == 0x5E8, "name5e8 offset");

StringHolder_53fc50* GetStringHolder_1544f0();
bool Function53fc50(const FixedString_53fc50& name);  // compared: 0x53fc50
