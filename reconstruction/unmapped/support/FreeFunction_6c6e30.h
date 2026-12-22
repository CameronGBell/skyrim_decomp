// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6c6e30, State_6c6e30, prefix, flags, g_threshold_6c6e30: GUESS(low)
#pragma once

#include <cmath>

struct State_6c6e30
{
    unsigned char prefix[0xB0];
    unsigned char flags;
};

extern const float g_threshold_6c6e30;

void Function6c6e30(State_6c6e30* state, void*, float previous, float current);  // compared: 0x6c6e30
