// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6f47b0, Owner6f47b0, State6f47b0, unknown, state, sent, Send6f47b0: GUESS(low)
#pragma once

struct State6f47b0 {
    unsigned char unknown[0x46B];
    bool sent;
};

struct Owner6f47b0 {
    unsigned char unknown[0x10];
    State6f47b0* state;
};

extern "C" void Send6f47b0(Owner6f47b0*, void*, int, int, void*);

void Function6f47b0(Owner6f47b0* owner, void* target);
