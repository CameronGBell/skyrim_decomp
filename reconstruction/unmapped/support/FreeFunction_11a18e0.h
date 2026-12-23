// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a18e0, Callback_11a18e0, State_11a18e0, prefix, previous, callback, context, reserved, pending, Default_11a18e0, Notify_11a18e0, g_first_11a18e0, g_second_11a18e0: GUESS(low)
#pragma once

using Callback_11a18e0 = void (*)();

struct State_11a18e0 {
    char prefix[0x118];
    void* previous;
    Callback_11a18e0 callback;
    void* context;
    char reserved[0x150];
    void* pending;
};

extern "C" {
    void Default_11a18e0();
    void Notify_11a18e0(State_11a18e0*, const char*);
    extern const char g_first_11a18e0[];
    extern const char g_second_11a18e0[];
}

void Function11a18e0(State_11a18e0* state, void* context, Callback_11a18e0 callback);
