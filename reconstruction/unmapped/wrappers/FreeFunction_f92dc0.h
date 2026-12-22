// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionf92dc0, Keyf92dc0, time0, val4: GUESS(low) STANDIN
#pragma once

#include <cstddef>

struct Keyf92dc0
{
    float time0;
    float val4;
};
static_assert(offsetof(Keyf92dc0, val4) == 0x4, "val offset");

// Selects between two key float values using a step threshold of 1.0f.
void Functionf92dc0(float a_t, const Keyf92dc0* a_lo, const Keyf92dc0* a_hi, float* a_out);
