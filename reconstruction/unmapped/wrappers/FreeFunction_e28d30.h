// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione28d30, Hoste28d30, Oute28d30, f0, f1, f2, f3, f_bc, f_c0, f_c4, f_c8, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Oute28d30
{
    std::uint32_t f0;
    std::uint32_t f1;
    std::uint32_t f2;
    std::uint32_t f3;
};

struct Hoste28d30
{
    std::uint8_t unk00[0xbc];
    std::uint32_t f_bc;
    std::uint32_t f_c0;
    std::uint32_t f_c4;
    std::uint32_t f_c8;
};
static_assert(offsetof(Hoste28d30, f_bc) == 0xbc, "f_bc offset");

// Copies four 32-bit host members into the output struct and returns the output pointer.
Oute28d30* Functione28d30(const Hoste28d30* a_host, Oute28d30* a_out);
