// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf92750, Vecf92750, Keyf92750, data, time0, val4: GUESS(low) STANDIN
#pragma once

#include <cstddef>

struct Vecf92750
{
    float data[4];
};

struct Keyf92750
{
    float time0;
    Vecf92750 val4;
};
static_assert(offsetof(Keyf92750, val4) == 0x4, "val offset");

// Selects between two key 16-byte vectors using a step threshold of 1.0f.
void Functionf92750(float a_t, const Keyf92750* a_lo, const Keyf92750* a_hi, Vecf92750* a_out);
