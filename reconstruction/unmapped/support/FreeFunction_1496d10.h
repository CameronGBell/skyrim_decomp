// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1496d10, Entry_1496d10, storage, Destroy_1496d10, List_1496d10, prefix, entries, capacity, count: GUESS(low)
#pragma once

#include <cstddef>

struct Entry_1496d10;
void Destroy_1496d10(Entry_1496d10*);

struct Entry_1496d10
{
    unsigned char storage[16];
    ~Entry_1496d10() { Destroy_1496d10(this); }
};

struct List_1496d10
{
    void* prefix;
    Entry_1496d10* entries;
    std::size_t capacity;
    unsigned count;
};

bool Function1496d10(void*, List_1496d10* list);
