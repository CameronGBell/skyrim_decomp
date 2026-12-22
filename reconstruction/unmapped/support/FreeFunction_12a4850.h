// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12a4850, State_12a4850, unknown, enabled, Request_12a4850, state, Callback_12a4850, table, result, storage, active, operations_12a4850, dispatch_12a4850, finish_12a4850: GUESS(low)
#pragma once

struct State_12a4850 {
    unsigned char unknown[10];
    bool enabled;
};

struct Request_12a4850 {
    State_12a4850* state;
};

struct Callback_12a4850 {
    const void* table;
    int* result;
    unsigned char storage[40];
    Callback_12a4850* active;
};

extern "C" const unsigned char operations_12a4850[];
extern "C" void* dispatch_12a4850(Request_12a4850*, void*, Callback_12a4850*);
extern "C" void finish_12a4850(void*);

int Function12a4850(Request_12a4850* request, void* context);
