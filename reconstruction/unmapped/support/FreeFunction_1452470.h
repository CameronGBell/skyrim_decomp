// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1452470, Entry_1452470, Array_1452470, Grow_1452470, owner, start, current, end, capacity, active, unknown, limit, reserved, ready, first, last, bound, Clear_1452470, Range_1452470, range: GUESS(low)
#pragma once

#include <new>
#include <cstddef>
#include <climits>

struct Range_1452470
{
    void* current;
    void* end;
    void* capacity;
    bool active;

    Range_1452470(void* const& start) : current(nullptr), end(nullptr), capacity(nullptr), active(false)
    {
        current = start;
    }
};

struct Entry_1452470
{
    void* owner;
    void* start;
    Range_1452470 range;
    unsigned char unknown[0x240];
    int limit;
    unsigned char reserved[0x1c];
    bool ready;

    Entry_1452470() : range(start), limit(INT_MAX), ready(false) {}
};

struct Array_1452470
{
    Entry_1452470* first;
    Entry_1452470* last;
    Entry_1452470* bound;
};

extern "C" void Grow_1452470(Array_1452470*, Entry_1452470*);
extern "C" void* Clear_1452470(void*, int, std::size_t);

void Function1452470(Array_1452470* array);
