// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functione11230, Blocke11230, b0, b1, b2, b3: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Blocke11230
{
    std::uint8_t b0;
    std::uint8_t b1;
    std::uint8_t b2;
    std::uint8_t b3;
};

// Copies four consecutive bytes from source to destination.
void Functione11230(Blocke11230* a_dst, const Blocke11230* a_src);
