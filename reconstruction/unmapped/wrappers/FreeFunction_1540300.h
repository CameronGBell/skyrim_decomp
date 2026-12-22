// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function1540300, Host1540300, f00, f08, f10, f18, f20, f28, f30, f38, f40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host1540300
{
    std::uint64_t f00;
    std::uint64_t f08;
    std::uint64_t f10;
    std::uint64_t f18;
    std::uint64_t f20;
    std::uint64_t f28;
    std::uint64_t f30;
    std::uint64_t f38;
    std::uint8_t f40;
};
static_assert(offsetof(Host1540300, f40) == 0x40, "f40 offset");

// Stores eight 64-bit fields and sets flag f40 to 1, returning the host pointer.
Host1540300* Function1540300(Host1540300* a_host, std::uint64_t a_0, std::uint64_t a_1, std::uint64_t a_2, std::uint64_t a_3, std::uint64_t a_4, std::uint64_t a_5, std::uint64_t a_6, std::uint64_t a_7);
