// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function11931b0, Host11931b0, Outer11931b0, outer8, off30, base90, shift98, blocks_c0, unk00, unk10, unk_a0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Outer11931b0
{
    std::uint8_t unk00[0x90];
    std::uint64_t base90;
    std::uint64_t shift98;
    std::uint8_t unk_a0[0x20];
    std::uint64_t blocks_c0;
};
static_assert(offsetof(Outer11931b0, base90) == 0x90, "base offset");
static_assert(offsetof(Outer11931b0, blocks_c0) == 0xc0, "blocks offset");

struct Host11931b0
{
    std::uint8_t unk00[0x8];
    const Outer11931b0* outer8;
    std::uint8_t unk10[0x20];
    std::uint64_t off30;
};
static_assert(offsetof(Host11931b0, outer8) == 0x8, "outer offset");
static_assert(offsetof(Host11931b0, off30) == 0x30, "off offset");

// Computes base90 - (blocks_c0 << shift98) + off30.
std::uint64_t Function11931b0(const Host11931b0* a_host);
