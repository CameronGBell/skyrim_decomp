// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function11893f0, Host11893f0, flagc0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Host11893f0
{
    std::uint8_t unk00[0xc0];
    std::uint8_t flagc0;
};
static_assert(offsetof(Host11893f0, flagc0) == 0xc0, "flag offset");

// Returns 1 when an 8-bit host member is zero, or 0 otherwise.
std::uint32_t Function11893f0(const Host11893f0* a_host);
