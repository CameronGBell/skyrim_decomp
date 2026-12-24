// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15d0ee0, Query15d0ee0, Fetch15d0ee0, text, local, heap, length, capacity, first, last, unknown, id, total, done, options: GUESS(low)
#pragma once

struct Query15d0ee0 {
    union {
        char local[16];
        char* heap;
    } text;
    unsigned long long length;
    unsigned long long capacity;
    void** first;
    void** last;
    unsigned char unknown[0x20];
    unsigned id;
    unsigned long long total;
    bool done;
    unsigned options;
};

void Fetch15d0ee0(unsigned id, const char* text, unsigned limit, unsigned options);

bool Function15d0ee0(Query15d0ee0* query, unsigned limit);
