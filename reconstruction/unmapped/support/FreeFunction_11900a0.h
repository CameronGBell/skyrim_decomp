// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11900a0, State_11900a0, prefix, data, unknownA, mode, stride, unknownB, count, unknownC, active: GUESS(low)
#pragma once

struct State_11900a0
{
    unsigned char prefix[0x6A0];
    void* data;
    unsigned char unknownA[8];
    unsigned mode;
    unsigned stride;
    unsigned unknownB;
    unsigned count;
    unsigned char unknownC[0x28];
    bool active;
};

void Function11900a0(State_11900a0* state, void* data, unsigned count, unsigned mode);
