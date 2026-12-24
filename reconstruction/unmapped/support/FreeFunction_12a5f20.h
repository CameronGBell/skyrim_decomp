// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12a5f20, State12a5f20, state, unknown, enabled, Callback12a5f20, Methods12a5f20, reserved, invoke, methods, result, storage, active, methods12a5f20, context12a5f20, ready12a5f20, finish12a5f20: GUESS(low)
#pragma once

struct State12a5f20 {
    unsigned char unknown[10];
    bool enabled;
};

struct Callback12a5f20;
struct Methods12a5f20 {
    void* reserved[4];
    void (*invoke)(Callback12a5f20*, unsigned);
};

struct Callback12a5f20 {
    const Methods12a5f20* methods;
    int* result;
    unsigned char storage[40];
    Callback12a5f20* active;
};

extern const Methods12a5f20 methods12a5f20;
extern void* context12a5f20;
bool ready12a5f20(void*);
void finish12a5f20(long long);

int Function12a5f20(const State12a5f20* const* state);
