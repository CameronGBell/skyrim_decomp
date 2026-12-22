// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionc362a0, Hostc362a0, Outc362a0, count38, x, y, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Outc362a0
{
    std::uint32_t x;
    std::uint32_t y;
};

struct Hostc362a0
{
    std::uint8_t unk00[0x38];
    std::uint32_t count38;
};
static_assert(offsetof(Hostc362a0, count38) == 0x38, "count offset");

// Computes two size metrics from a host 32-bit count and stores them into the output pair.
void Functionc362a0(const Hostc362a0* a_host, void* a_unused, Outc362a0* a_out);
