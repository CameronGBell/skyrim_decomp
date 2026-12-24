// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6c6c40, Owner6c6c40, OwnerMethods6c6c40, Entry6c6c40, State6c6c40, StateMethods6c6c40, reserved, methods, lookup, state, kind, Reset6c6c40: GUESS(low)
#pragma once

#include <cstdint>

struct State6c6c40;
struct StateMethods6c6c40 {
    void* reserved[85];
    int (*kind)(State6c6c40*);
};

struct State6c6c40 {
    StateMethods6c6c40* methods;
};

struct Entry6c6c40 {
    std::uint8_t reserved[0x28];
    State6c6c40* state;
};

struct Owner6c6c40;
struct OwnerMethods6c6c40 {
    void* reserved[92];
    Entry6c6c40* (*lookup)(Owner6c6c40*, int);
};

struct Owner6c6c40 {
    OwnerMethods6c6c40* methods;
};

extern "C" void Reset6c6c40(Entry6c6c40*, unsigned);

void Function6c6c40(Owner6c6c40* owner, unsigned, float value, float change);
