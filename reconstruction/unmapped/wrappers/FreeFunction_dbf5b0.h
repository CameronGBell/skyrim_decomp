// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functiondbf5b0, Hostdbf5b0, Entrydbf5b0, entries8, f0, f4, f8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Entrydbf5b0
{
    std::uint32_t f0;
    std::uint8_t f4;
    std::uint32_t f8;
};
static_assert(sizeof(Entrydbf5b0) == 0xc, "entry size");

struct Hostdbf5b0
{
    std::uint8_t unk00[0x8];
    Entrydbf5b0 entries8[1];
};
static_assert(offsetof(Hostdbf5b0, entries8) == 0x8, "entries offset");

// Writes three scalar values into an indexed 12-byte entry of the host array.
void Functiondbf5b0(Hostdbf5b0* a_host, std::uint32_t a_f0, std::uint8_t a_f4, std::uint32_t a_f8, std::uint8_t a_index);
