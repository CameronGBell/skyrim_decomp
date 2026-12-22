// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf91a20, Keyf91a20, Valf91a20, time0, val4, data, Calleeef8b30: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Valf91a20
{
    std::uint32_t data;
};

struct Keyf91a20
{
    float time0;
    Valf91a20 val4;
};
static_assert(offsetof(Keyf91a20, val4) == 0x4, "val offset");

void Calleeef8b30(void* a_out, float a_t, const Valf91a20* a_lo, const Valf91a20* a_hi);

// Rearranges interpolation arguments to pass the output pointer first, parameter second, and key payloads third and fourth.
void Functionf91a20(float a_t, const Keyf91a20* a_lo, const Keyf91a20* a_hi, void* a_out);
