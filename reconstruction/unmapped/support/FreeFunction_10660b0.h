// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Ramp10660b0, unknown, rate, remaining, Function10660b0, ramp, base, step: GUESS(low)
#pragma once

struct Ramp10660b0
{
    char unknown[548];
    float rate;
    float remaining;
};

float Function10660b0(Ramp10660b0* ramp, float base, float step);
