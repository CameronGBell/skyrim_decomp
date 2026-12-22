// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione28e50, Hoste28e50, val60, val64, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Hoste28e50
{
    std::uint8_t unk00[0x60];
    std::uint32_t val60;
    std::uint32_t val64;
};
static_assert(offsetof(Hoste28e50, val60) == 0x60, "val60 offset");
static_assert(offsetof(Hoste28e50, val64) == 0x64, "val64 offset");

// Writes two 32-bit host fields to optional output pointers when non-null.
void Functione28e50(const Hoste28e50* a_host, std::uint32_t* a_out0, std::uint32_t* a_out1);
