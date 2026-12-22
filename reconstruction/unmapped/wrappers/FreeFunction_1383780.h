// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1383780, Host1383780, unk00, f08, f10, unk11, f818, f820, unk821, f920, unk922, f928: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1383780
{
    std::uint8_t unk00[0x8];
    std::uint64_t f08;
    std::uint8_t f10;
    std::uint8_t unk11[0x807];
    std::uint64_t f818;
    std::uint8_t f820;
    std::uint8_t unk821[0xff];
    std::uint16_t f920;
    std::uint8_t unk922[0x6];
    std::uint8_t f928;
};
static_assert(offsetof(Host1383780, f08) == 0x8, "f08 offset");
static_assert(offsetof(Host1383780, f818) == 0x818, "f818 offset");
static_assert(offsetof(Host1383780, f920) == 0x920, "f920 offset");
static_assert(offsetof(Host1383780, f928) == 0x928, "f928 offset");

// Clears six host fields to zero and returns the host pointer.
Host1383780* Function1383780(Host1383780* a_host);
