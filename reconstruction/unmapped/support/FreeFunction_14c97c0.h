// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14c97c0, Entry_14c97c0, Table_14c97c0, value, link, values, links, Reset_14c97c0: GUESS(low)
#pragma once

#include <cstring>

struct Entry_14c97c0 {
    double value;
    void* link;
};

struct Table_14c97c0 {
    double values[6];
    void* links[7];
};

extern void Reset_14c97c0(Entry_14c97c0*);

void Function14c97c0(Entry_14c97c0* entry, const Table_14c97c0* table, unsigned index);
