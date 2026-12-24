// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4f7380, State4f7380, table, base, amount, mode, x, y, z, defaults4f7380, dispatch4f7380, init4f7380: GUESS(low)
#pragma once

#include <cstdint>

struct State4f7380 {
    const void* table;
    unsigned char base[0x120];
    float amount;
    int mode;
    float x;
    float y;
    float z;
};

extern const float defaults4f7380[3];
extern const void* const dispatch4f7380[];
void init4f7380(State4f7380* state);

State4f7380* Function4f7380(State4f7380* state, float amount);
