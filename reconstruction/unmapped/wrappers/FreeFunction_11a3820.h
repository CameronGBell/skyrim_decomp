// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function11a3820, Host11a3820, Dst11a3820, flags14c, flags8, val48, unk00, unk0c: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host11a3820
{
    std::uint8_t unk00[0x14c];
    std::uint32_t flags14c;
};
static_assert(offsetof(Host11a3820, flags14c) == 0x14c, "flags offset");

struct Dst11a3820
{
    std::uint8_t unk00[0x8];
    std::uint32_t flags8;
    std::uint8_t unk0c[0x3c];
    std::uint64_t val48;
};
static_assert(offsetof(Dst11a3820, flags8) == 0x8, "flags offset");
static_assert(offsetof(Dst11a3820, val48) == 0x48, "val offset");

// Copies a 64-bit value and sets flag bit 9 when both pointers are non-null and host bit 9 is clear.
void Function11a3820(const Host11a3820* a_host, Dst11a3820* a_dst, const std::uint64_t* a_src);
