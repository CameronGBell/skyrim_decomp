// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4f7310, State4f7310, dispatch, unknown, mode, count, x, y, z, Defaults4f7310, Initialize4f7310, g_dispatch4f7310, g_defaults4f7310: GUESS(low)
#pragma once

#include <cstdint>

struct State4f7310 {
    const void* dispatch;
    unsigned char unknown[0x120];
    int mode;
    int count;
    float x;
    float y;
    float z;
};

struct Defaults4f7310 {
    float x;
    float y;
    float z;
};

extern "C" {
    void Initialize4f7310(State4f7310*);
    extern const void* const g_dispatch4f7310[];
    extern Defaults4f7310 g_defaults4f7310;
}

State4f7310* Function4f7310(State4f7310* state);  // compared: 0x4f7310
