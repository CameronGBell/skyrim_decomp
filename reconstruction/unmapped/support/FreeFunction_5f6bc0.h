// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5f6bc0, State_5f6bc0, Owner_5f6bc0, Guard_5f6bc0, Enter_5f6bc0, Leave_5f6bc0, Process_5f6bc0, prefix, state, data, extra, lock, pending, held, owner, id, input, result, guard: GUESS(low)
#pragma once

struct State_5f6bc0 {
    void* data;
    void* extra;
    unsigned char lock[40];
    unsigned pending;
};

struct Owner_5f6bc0 {
    void* prefix;
    State_5f6bc0 state;
};

extern "C" {
    __declspec(dllimport) void Enter_5f6bc0(void*);
    __declspec(dllimport) void Leave_5f6bc0(void*);
}

bool Process_5f6bc0(unsigned, State_5f6bc0*, void*, void**);

struct Guard_5f6bc0 {
    void* held;

    explicit Guard_5f6bc0(void* lock) : held(lock) {
        Enter_5f6bc0(held);
    }

    ~Guard_5f6bc0() {
        if (held)
            Leave_5f6bc0(held);
    }
};

bool Function5f6bc0(Owner_5f6bc0* owner, unsigned id, void* input);  // compared: 0x5f6bc0
