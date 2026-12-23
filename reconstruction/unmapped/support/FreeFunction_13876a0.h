// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13876a0, State13876a0, Slot13876a0, Guard13876a0, reset13876a0, acquire13876a0, release13876a0, update13876a0, prefix, lock, storage, slots, held: GUESS(low)
#pragma once

struct Slot13876a0 {
    unsigned char storage[40];
};

struct State13876a0 {
    unsigned char prefix[224];
    unsigned char lock[216];
    Slot13876a0 slots[2];
};

void reset13876a0(Slot13876a0* slot);
void acquire13876a0(unsigned char* lock);
void release13876a0(unsigned char* lock);
void update13876a0(State13876a0* state);

struct Guard13876a0 {
    unsigned char* held;

    explicit Guard13876a0(unsigned char* lock) : held(lock)
    {
        if (held) {
            acquire13876a0(held);
        }
    }

    ~Guard13876a0()
    {
        if (held) {
            release13876a0(held);
        }
    }
};

void Function13876a0(State13876a0* state);
