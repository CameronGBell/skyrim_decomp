// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneceda0, Context_eceda0, prefix, state, process_eceda0: GUESS(low)
#pragma once

struct Context_eceda0 {
    Context_eceda0();
    ~Context_eceda0();
    unsigned char prefix[8];
    unsigned char state[0xb8];
};

bool process_eceda0(unsigned char* state, void* first, void* second);

int Functioneceda0(void* first, void* second);
