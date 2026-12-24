// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x59c6d0 (unmapped/support/Owner59c6d0_59c6d0): source copied, names replaced by placeholders.
// Owner15da1d0, Owner15da1d0::Upsample2x: GUESS(low); placeholder owner for a free function
// a_count, a_in, a_out, a_unused, i, last, near3: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

class Owner15da1d0
{
public:
    // guess: doubles a row of 8-bit samples. Each input sample gives two output samples, weighted
    // three parts to the sample itself and one part to its neighbour; the two ends copy the edge sample, and the
    // last pair before the end is the exception the body notes.
    // Returns the output pointer.
    static std::uint8_t* Upsample2x(std::uint8_t* a_out, const std::uint8_t* a_in, std::uintptr_t a_unused,
                                    int a_count);  // compared: 0x15da1d0
};
