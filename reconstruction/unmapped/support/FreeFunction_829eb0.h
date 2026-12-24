// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function829eb0, Change829eb0, key, amount, Source829eb0, Methods829eb0, reserved, read, methods, State829eb0, initial, current, FindState829eb0: GUESS(low)
#pragma once

struct Change829eb0 {
    unsigned key;
    float amount;
};

struct Source829eb0;
struct Methods829eb0 {
    void* reserved[16];
    bool (*read)(Source829eb0*, Change829eb0*);
};

struct Source829eb0 {
    const Methods829eb0* methods;
};

struct State829eb0 {
    unsigned key;
    float initial;
    float current;
};

extern "C" State829eb0* FindState829eb0(void*, Source829eb0*, unsigned);

bool Function829eb0(void* owner, Source829eb0* source);  // compared: 0x829eb0
