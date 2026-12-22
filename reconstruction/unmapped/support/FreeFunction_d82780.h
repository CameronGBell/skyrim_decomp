// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond82780, Sync_d82780, State_d82780, Owner_d82780, lock, event, value, sync, state, prefix, enter_d82780, signal_d82780, leave_d82780: GUESS(low)
#pragma once

struct Sync_d82780 {
    char prefix[16];
    char lock[40];
    char event[1];
};

struct State_d82780 {
    char prefix[216];
    unsigned value;
    Sync_d82780* sync;
};

struct Owner_d82780 {
    char prefix[56];
    State_d82780* state;
};

extern "C" void enter_d82780(void*);
extern "C" void signal_d82780(void*);
extern "C" void leave_d82780(void*);

void Functiond82780(Owner_d82780* owner, unsigned value);
