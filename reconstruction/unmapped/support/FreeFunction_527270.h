// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function527270, Entry527270, List527270, key, value, capacity, reserved, local, entries, count: GUESS(low)
#pragma once

struct Entry527270
{
    void* key;
    void* value;
};

struct List527270
{
    int capacity;
    unsigned reserved;
    union
    {
        Entry527270 local[1];
        Entry527270* entries;
    };
    unsigned count;
};

bool Function527270(const List527270* list, const void* key);
