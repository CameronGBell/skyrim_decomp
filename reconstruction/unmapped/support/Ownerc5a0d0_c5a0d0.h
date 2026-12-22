// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc5a090 (unmapped/support/Ownerc5a090_c5a090): source copied, names replaced by placeholders.
// Ownerc5a0d0, Ownerc5a0d0::Functionc5a0d0, Ownerc5a0d0::source, Ownerc5a0d0::unk08, Sourcec5a0d0, Sourcec5a0d0::Callee5a740: GUESS(low) STANDIN; only what the function uses is declared
// a_negate, a_out, unk00: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// Value source read through a helper that also sets a flag through a pointer; only what the function uses is declared.
struct Sourcec5a0d0
{
    // guess: reads the value and reports through the flag whether to negate it; not reconstructed here.
    std::int16_t Callee5a740(bool* a_negate);
};

class Ownerc5a0d0
{
public:
    // Stores the source's value, negated when the source says so, and returns this object.
    Ownerc5a0d0* Functionc5a0d0(std::int16_t* a_out);

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    Sourcec5a0d0* source;    // 10
};