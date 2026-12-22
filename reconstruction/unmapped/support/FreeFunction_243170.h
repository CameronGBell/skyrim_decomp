// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function243170, Context243170, state, ready, tail, Resolve243170: GUESS(low)
#pragma once

struct Context243170 {
    unsigned long long state[2];
    bool ready;
    unsigned char tail[23];

    Context243170(void* source, unsigned flags);
    ~Context243170();
    void* Resolve243170();
};

void* Function243170(void* source);  // compared: 0x243170
