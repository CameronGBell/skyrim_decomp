// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15f2190, State_15f2190, prefix, linked, gap, value, reserved, resource, Release_15f2190: GUESS(low)
#pragma once

struct State_15f2190
{
    unsigned char prefix[0x68];
    State_15f2190* linked;
    unsigned char gap[0x28];
    unsigned value;
    unsigned char reserved[0x3C];
    void* resource;
};

extern "C" void Release_15f2190(void* resource);

void Function15f2190(State_15f2190* state, unsigned value);  // compared: 0x15f2190
