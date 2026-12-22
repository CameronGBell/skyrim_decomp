// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108efa0, State108efa0, prefix, target, unknown, blocked, TryUpdate108efa0, MakeValue108efa0, ApplyValue108efa0: GUESS(low)
#pragma once

struct State108efa0 {
    unsigned char prefix[0x10];
    void* target;
    unsigned char unknown[0x60];
    bool blocked;
};

bool TryUpdate108efa0(State108efa0* state);
unsigned MakeValue108efa0(unsigned char, unsigned char, unsigned char, unsigned char);
void ApplyValue108efa0(void* target, unsigned value);

bool Function108efa0(State108efa0* state);
