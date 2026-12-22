// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf95ad0, Hostf95ad0, unk00, f04, f0c, unk10, f1c, f24, f2c, f34, f3c, f44: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 4)
struct Hostf95ad0
{
    std::uint32_t unk00;
    std::uint64_t f04;
    std::uint32_t f0c;
    std::uint8_t unk10[0xc];
    std::uint64_t f1c;
    std::uint64_t f24;
    std::uint64_t f2c;
    std::uint64_t f34;
    std::uint64_t f3c;
    std::uint64_t f44;
};
#pragma pack(pop)
static_assert(offsetof(Hostf95ad0, f04) == 0x4, "f04 offset");
static_assert(offsetof(Hostf95ad0, f1c) == 0x1c, "f1c offset");
static_assert(offsetof(Hostf95ad0, f44) == 0x44, "f44 offset");

// Clears two packed ranges of host fields and returns the host pointer.
Hostf95ad0* Functionf95ad0(Hostf95ad0* a_host);
