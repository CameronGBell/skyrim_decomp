// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf93be0, Vecf93be0, Keyf93be0, data, time0, val4: GUESS(low) STANDIN
#pragma once

#include <cstddef>

struct Vecf93be0
{
    float data[4];
};

struct Keyf93be0
{
    float time0;
    Vecf93be0 val4;
};
static_assert(offsetof(Keyf93be0, val4) == 0x4, "val offset");

// Selects between two key 16-byte vectors using a step threshold of 1.0f.
void Functionf93be0(float a_t, const Keyf93be0* a_lo, const Keyf93be0* a_hi, Vecf93be0* a_out);
