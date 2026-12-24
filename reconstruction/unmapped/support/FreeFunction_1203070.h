// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1203070, Entry_1203070, Table_1203070, Hash_1203070, key, offset, next, unknown, capacity, reserved, end, gap, buckets, data: GUESS(low)
#pragma once

struct Entry_1203070 {
    unsigned key;
    unsigned offset;
    Entry_1203070* next;
};

struct Table_1203070 {
    char unknown[12];
    unsigned capacity;
    char reserved[8];
    Entry_1203070* end;
    char gap[8];
    Entry_1203070* buckets;
    char* data;
};

extern "C" void Hash_1203070(unsigned*, unsigned);

extern "C" char* Function1203070(const Table_1203070* table, unsigned key);
