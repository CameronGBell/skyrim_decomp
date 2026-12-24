// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12cc830, Gate12cc830, unknown, enabled, Job12cc830, id, gate, owner, state, reserved, pending, Callback12cc830, operations, job, storage, self, callbackOps12cc830, schedule12cc830, ready12cc830: GUESS(low)
#pragma once

struct Gate12cc830 {
    unsigned char unknown[10];
    bool enabled;
};

struct Job12cc830 {
    unsigned id;
    Gate12cc830* gate;
    void* owner;
    unsigned long long unknown;
    unsigned state;
    unsigned char reserved[12];
    void* pending;
};

struct Callback12cc830 {
    const void* operations;
    Job12cc830* job;
    unsigned char storage[40];
    Callback12cc830* self;
};

extern "C" {
    extern const unsigned long long callbackOps12cc830[];
    void schedule12cc830(void* owner, unsigned id, unsigned, unsigned, Callback12cc830* callback);
    bool ready12cc830(Job12cc830* job);
}

void Function12cc830(Job12cc830* job);
