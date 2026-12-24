// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerbae940, Target_bae940, Inner_bae940, Callee_aab1e0, Ownerbae940::Function_bae940: GUESS(low); partial views, only what the code uses is declared
// a_factor, a_target, a_value, inner, lanes, scale, unk00, unk08: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// guess: sub-object of the target, at offset 0x20, that takes a four-lane vector.
struct Inner_bae940
{
    // Not reconstructed here; guess: stores or applies the four-lane value to this sub-object.
    void Callee_aab1e0(const __m128& a_value);  // external: 0xaab1e0
};

// guess: object with a scale factor and a sub-object that takes a vector.
struct Target_bae940
{
    std::uint8_t unk00[4];  // 00
    float scale;            // 04
    std::uint8_t unk08[24];  // 08
    Inner_bae940 inner;     // 20
};

class Ownerbae940
{
public:
    // guess: multiplies the target's scale by a_factor and passes a_factor, copied to all four lanes, to the target's sub-object.
    static void Function_bae940(float a_factor, Target_bae940* a_target);  // compared: 0xbae940
};
