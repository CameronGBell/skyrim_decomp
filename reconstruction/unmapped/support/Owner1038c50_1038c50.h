// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1038c50, Half1039d60: GUESS(low); placeholder names, partial views (only what the code uses is declared); Half1039d60::Decode1039d60 is a callee not reconstructed here
// Owner1038c50::Decode, Half1039d60::bits: GUESS(low); offsets read from the image
// Decode1039d60, first, halves, index, out, second, shift: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// guess: one 8-byte half of a compressed block: two end values and sixteen 3-bit indices.
struct Half1039d60
{
    // Not reconstructed here; guess: turns a 3-bit index into the float value it stands for.
    float Decode1039d60(std::uint32_t index) const;

    std::uint64_t bits;  // 00
};

class Owner1038c50
{
public:
    // Decodes a 16-pixel block made of two halves into sixteen four-float entries at out: the first half gives the first component, the second half the second, then 0 and 1.
    static void Decode(float* out, const Half1039d60* halves);
};