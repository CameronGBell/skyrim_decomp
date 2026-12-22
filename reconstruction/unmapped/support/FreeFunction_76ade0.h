// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function76ade0, Interval76ade0, prefix, duration, start, finished, g_tick76ade0: GUESS(low)
#pragma once

struct Interval76ade0 {
    unsigned char prefix[12];
    float duration;
    float start;
    bool finished;
};

extern "C" unsigned g_tick76ade0;

float Function76ade0(Interval76ade0* interval);  // compared: 0x76ade0
