// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State1241670, prefix, enabled, first, second, third, lower, upper, context, Prepare1241670, Configure1241670, Apply1241670, Function1241670, state: GUESS(low)
#pragma once

#include <cstddef>

struct State1241670
{
    unsigned char prefix[0x18];
    unsigned enabled;
    void* first;
    void* second;
    void* third;
    float lower;
    float upper;
    void* context;
};

extern void Prepare1241670(State1241670*, unsigned, void*);
extern void Configure1241670(State1241670*, void*);
extern bool Apply1241670(State1241670*, void*, void*, float, float);

bool Function1241670(State1241670* state);
