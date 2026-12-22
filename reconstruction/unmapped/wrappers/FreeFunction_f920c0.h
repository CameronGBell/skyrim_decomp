// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf920c0, Keyf920c0, time0, val4: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Keyf920c0
{
    float time0;
    std::uint8_t val4;
};
static_assert(offsetof(Keyf920c0, val4) == 0x4, "val offset");

// Selects between two key byte values using a step threshold of 1.0f.
void Functionf920c0(float a_t, const Keyf920c0* a_lo, const Keyf920c0* a_hi, std::uint8_t* a_out);
