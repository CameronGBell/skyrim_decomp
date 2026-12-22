// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function10e5070, Host10e5070, Item10e5070, items20, count320, flag11, src20, dst28, unk00, unk12, unk30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Item10e5070
{
    std::uint8_t unk00[0x11];
    std::uint8_t flag11;
    std::uint8_t unk12[0xe];
    std::uint64_t src20;
    std::uint64_t dst28;
    std::uint8_t unk30[0x10];
};
static_assert(sizeof(Item10e5070) == 0x40, "item size");
static_assert(offsetof(Item10e5070, flag11) == 0x11, "flag offset");
static_assert(offsetof(Item10e5070, src20) == 0x20, "src offset");
static_assert(offsetof(Item10e5070, dst28) == 0x28, "dst offset");

struct Host10e5070
{
    std::uint8_t unk00[0x20];
    Item10e5070 items20[12];
    std::int32_t count320;
};
static_assert(offsetof(Host10e5070, items20) == 0x20, "items offset");
static_assert(offsetof(Host10e5070, count320) == 0x320, "count offset");

// Copies src to dst and sets a dirty flag for each embedded 64-byte entry up to count320.
void Function10e5070(Host10e5070* a_host);
