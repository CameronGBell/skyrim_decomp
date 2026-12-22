// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function563710, State563710, unknown00, keys, unknown30, count, values, Resolve563710: GUESS(low)
#pragma once

struct State563710
{
    unsigned char unknown00[0x28];
    unsigned keys[2];
    unsigned char unknown30[0x98];
    unsigned count;
    void* values[2];
};

extern "C" void Resolve563710(unsigned* key, void** value);

void Function563710(State563710* state);  // compared: 0x563710
