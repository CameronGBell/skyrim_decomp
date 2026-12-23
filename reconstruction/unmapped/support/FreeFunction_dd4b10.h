// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondd4b10, Srcdd4b10, Subdd4b10, Itemdd4b10, Outdd4b10, Callcfd1f0, unk00, ptr18, item18, val00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Itemdd4b10
{
    std::uint64_t unk00;  // 00
};

struct Subdd4b10
{
    std::uint8_t unk00[0x18];  // 00
    Itemdd4b10 item18;         // 18
};
static_assert(offsetof(Subdd4b10, item18) == 0x18, "Subdd4b10::item18 offset");

struct Srcdd4b10
{
    std::uint8_t unk00[0x18];  // 00
    Subdd4b10* ptr18;          // 18
};
static_assert(offsetof(Srcdd4b10, ptr18) == 0x18, "Srcdd4b10::ptr18 offset");

struct Outdd4b10
{
    void Callcfd1f0(Itemdd4b10* a_item);  // external: 0xcfd1f0

    std::uintptr_t val00;  // 00
};

bool Functiondd4b10(Srcdd4b10* a_src, Outdd4b10* a_out);  // compared: 0xdd4b10
