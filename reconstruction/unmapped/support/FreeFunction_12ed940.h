// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ed940, Record12ed940, State12ed940, Initialize12ed940, storage, owner, state, first, second, third, active: GUESS(low)
#pragma once

struct State12ed940
{
    unsigned char storage[40];
};

struct Record12ed940
{
    void* owner;
    State12ed940 state;
    void* first;
    void* second;
    void* third;
    bool active;
};

void Initialize12ed940(State12ed940* state);

Record12ed940* Function12ed940(Record12ed940* record, void* owner, void* first,
                               void* second, void* third);
