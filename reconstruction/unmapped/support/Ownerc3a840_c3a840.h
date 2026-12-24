// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xbae940 (unmapped/support/Ownerbae940_bae940): source copied, names replaced by placeholders.
// Ownerc3a840, Target_c3a840, Inner_c3a840, Callee_aab1e0, Ownerc3a840::Function_c3a840: GUESS(low); partial views, only what the code uses is declared
// a_factor, a_target, a_value, inner, lanes, scale, unk00, unk08: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// guess: sub-object of the target, at offset 0x20, that takes a four-lane vector.
struct Inner_c3a840
{
    // Not reconstructed here; guess: stores or applies the four-lane value to this sub-object.
    void Callee_aab1e0(const __m128& a_value);  // external: 0xaab1e0
};

// guess: object with a scale factor and a sub-object that takes a vector.
struct Target_c3a840
{
    std::uint8_t unk00[4];  // 00
    float scale;            // 04
    std::uint8_t unk08[24];  // 08
    Inner_c3a840 inner;     // 20
};

class Ownerc3a840
{
public:
    // guess: multiplies the target's scale by a_factor and passes a_factor, copied to all four lanes, to the target's sub-object.
    static void Function_c3a840(float a_factor, Target_c3a840* a_target);  // compared: 0xc3a840
};
