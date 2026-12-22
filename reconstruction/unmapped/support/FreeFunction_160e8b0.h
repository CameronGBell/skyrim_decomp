// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State160e8b0, flags160e8b0, range160e8b0, limit160e8b0, scale160e8b0, values160e8b0, storage160e8b0, active160e8b0, Storage160e8b0, slots160e8b0, Initialize160e8b0: GUESS(low)
#pragma once

struct Storage160e8b0 {
    void* slots160e8b0[3];
    ~Storage160e8b0();
};

struct State160e8b0;
void Initialize160e8b0(State160e8b0* state);

struct State160e8b0 {
    unsigned flags160e8b0;
    float range160e8b0[2];
    float limit160e8b0;
    float scale160e8b0;
    unsigned values160e8b0[4];
    Storage160e8b0 storage160e8b0;
    bool active160e8b0;

    State160e8b0();
};
