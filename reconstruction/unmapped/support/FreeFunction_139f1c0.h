// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function139f1c0, Record139f1c0, Range139f1c0, State139f1c0, state, range, Collection139f1c0, unknown, initial, current, next, limit, flags, reserved, first, last, storage, end, capacity, Grow139f1c0: GUESS(low)
#pragma once

#include <new>

struct State139f1c0
{
    void* current = nullptr;
    void* next = nullptr;
    void* limit = nullptr;
    unsigned char flags = 0;

    explicit State139f1c0(void* const& start)
    {
        current = start;
    }
};

struct Range139f1c0
{
    void* initial;
    State139f1c0 state;

// NOTE: Value initialization of the enclosing record clears initial first.
    Range139f1c0() : state(initial) {}
};

struct Record139f1c0
{
    void* unknown;
    Range139f1c0 range;
    char reserved[72];
    void* first = nullptr;
    void* last = nullptr;
};

struct Collection139f1c0
{
    Record139f1c0* storage;
    Record139f1c0* end;
    Record139f1c0* capacity;
};

extern "C" void Grow139f1c0(Collection139f1c0*, Record139f1c0*);

void Function139f1c0(Collection139f1c0* records);
