// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1d01c0, Entry1d01c0, Table1d01c0, key, value, next, unknown, capacity, gap, end, reserved, buckets, g_table1d01c0, Hash1d01c0: GUESS(low)
#pragma once

struct Entry1d01c0 {
    unsigned key;
    void* value;
    Entry1d01c0* next;
};

struct Table1d01c0 {
    char unknown[12];
    unsigned capacity;
    char gap[8];
    Entry1d01c0* end;
    char reserved[8];
    Entry1d01c0* buckets;
};

extern "C" Table1d01c0* g_table1d01c0;
extern "C" void Hash1d01c0(unsigned*, unsigned);

void* Function1d01c0(unsigned key);
