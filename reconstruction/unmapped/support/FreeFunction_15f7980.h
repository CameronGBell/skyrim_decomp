// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15f7980, State15f7980, unknown, target, reserved, saved, current, dispatch15f7980, reset15f7980, refresh15f7980: GUESS(low)
#pragma once

#include <cstdint>

struct State15f7980 {
    unsigned char unknown[104];
    void* target;
    unsigned char reserved[16];
    unsigned saved;
    unsigned current;
};

extern "C" void dispatch15f7980(State15f7980*);
extern "C" void reset15f7980(void*, unsigned);
extern "C" void refresh15f7980(State15f7980*);

void Function15f7980(State15f7980* state, unsigned action);
