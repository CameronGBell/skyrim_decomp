// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1241830, State_1241830, prefix, count, first, second, third, lower, upper, gap, destination, begin_1241830, configure_1241830, submit_1241830: GUESS(low)
#pragma once

struct State_1241830 {
    unsigned char prefix[24];
    unsigned count;
    void* first;
    void* second;
    void* third;
    float lower;
    float upper;
    unsigned char gap[16];
    void* destination;
};

extern "C" {
    void begin_1241830(State_1241830*, unsigned, void*);
    void configure_1241830(State_1241830*, void*);
    bool submit_1241830(State_1241830*, void*, void*, float, float);
}

bool Function1241830(State_1241830* state);
