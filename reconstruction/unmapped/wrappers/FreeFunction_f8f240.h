// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf8f240, Hostf8f240, unk00, f04, f0c, f14, f1c, f24, f2c, f34, f3c: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#pragma pack(push, 4)
struct Hostf8f240
{
    std::uint32_t unk00;
    std::uint64_t f04;
    std::uint64_t f0c;
    std::uint64_t f14;
    std::uint64_t f1c;
    std::uint64_t f24;
    std::uint64_t f2c;
    std::uint64_t f34;
    std::uint32_t f3c;
};
#pragma pack(pop)
static_assert(offsetof(Hostf8f240, f04) == 0x4, "f04 offset");
static_assert(offsetof(Hostf8f240, f3c) == 0x3c, "f3c offset");

// Clears a packed sequence of host fields starting at offset 4 and returns the host pointer.
Hostf8f240* Functionf8f240(Hostf8f240* a_host);
