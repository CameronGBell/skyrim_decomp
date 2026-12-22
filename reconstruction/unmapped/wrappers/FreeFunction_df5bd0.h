// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondf5bd0, Hostdf5bd0, flags30, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hostdf5bd0
{
    std::uint8_t unk00[0x30];
    std::uint32_t flags30;
};
static_assert(offsetof(Hostdf5bd0, flags30) == 0x30, "flags offset");

// Returns a 32-bit member with bit 8 set.
std::uint32_t Functiondf5bd0(const Hostdf5bd0* a_host);
