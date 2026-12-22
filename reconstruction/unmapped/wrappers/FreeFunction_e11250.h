// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione11250, Srce11250, Dste11250, b0, b1, b2, b3: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Srce11250
{
    std::uint8_t b0;
    std::uint8_t b1;
    std::uint8_t b2;
};

struct Dste11250
{
    std::uint8_t b0;
    std::uint8_t b1;
    std::uint8_t b2;
    std::uint8_t b3;
};

// Copies three consecutive bytes and writes 0xff into the fourth byte.
void Functione11250(Dste11250* a_dst, const Srce11250* a_src);
