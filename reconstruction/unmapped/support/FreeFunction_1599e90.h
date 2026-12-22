// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1599e90, Array1599e90, Owner1599e90, entries, capacity, count, prefix, items, Release1599e90, Free1599e90: GUESS(low)
#pragma once

struct Array1599e90 {
    void** entries;
    unsigned long long capacity;
    unsigned count;
};

struct Owner1599e90 {
    unsigned char prefix[0x6b8];
    Array1599e90 items;
};

extern "C" void Release1599e90(void**);
extern "C" void Free1599e90(Array1599e90*);

void Function1599e90(Owner1599e90* owner);
