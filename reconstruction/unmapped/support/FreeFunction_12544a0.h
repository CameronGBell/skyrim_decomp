// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12544a0, State_12544a0, Request_12544a0, unused, enabled, active, reserved, fields, handler, dispatch_12544a0: GUESS(low)
#pragma once

struct State_12544a0 {
    char unused[9];
    bool enabled;
    bool active;
    char reserved[0xe0 - 11];
    void* handler;
};

struct Request_12544a0 {
    unsigned long long fields[4];
    Request_12544a0(const Request_12544a0&);
    ~Request_12544a0();
};

unsigned dispatch_12544a0(void*, Request_12544a0);

unsigned Function12544a0(State_12544a0* state, Request_12544a0 request);
