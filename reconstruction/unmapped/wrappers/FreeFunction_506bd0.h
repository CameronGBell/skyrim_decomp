// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function506bd0, Host506bd0, f00, f08, f10, f18, f20: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Host506bd0
{
    std::uint64_t f00;
    std::uint64_t f08;
    std::uint64_t f10;
    std::uint64_t f18;
    std::uint64_t f20;
};

// Fills five 64-bit fields with 0xcdcdcdcdcdcdcdcd and returns the host pointer.
Host506bd0* Function506bd0(Host506bd0* a_host);
