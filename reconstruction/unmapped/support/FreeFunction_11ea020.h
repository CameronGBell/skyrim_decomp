// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11ea020, State11ea020, kind, x, y, z, slots, flags, active, g_defaults11ea020: GUESS(low)
#pragma once

struct State11ea020 {
    unsigned kind;
    float x;
    float y;
    float z;
    void* slots[6];
    unsigned short flags;
    bool active;
};

extern "C" float g_defaults11ea020[3];

State11ea020* Function11ea020(State11ea020* state);
