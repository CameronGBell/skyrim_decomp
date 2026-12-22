// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function133e400, State133e400, Embedded133e400, storage, owner, embedded, source, target, active, slots, ready, Range133e400, range: GUESS(low)
#pragma once

#include <cstdint>

#include <new>

struct Embedded133e400 {
    unsigned char storage[40];
    explicit Embedded133e400(void*);
};

struct Range133e400 {
    void* slots[4];
    bool ready;

    inline Range133e400() : slots{}, ready(false)
    {
        slots[1] = slots[0];
    }
};

struct State133e400 {
    void* owner;
    Embedded133e400 embedded;
    void* source;
    void* target;
    bool active;
    Range133e400 range;

    inline State133e400(void* parent, void* from, void* to)
        : owner(parent), embedded(parent), source(from), target(to), active(false)
    {}

};

State133e400* Function133e400(State133e400* state, void* owner, void* source, void* target);
