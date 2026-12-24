// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5642e0, Entry_5642e0, Table_5642e0, Hash_5642e0, key, offset, next, reserved, capacity, sentinel, buckets, values, unused, reserved2: GUESS(low)
#pragma once

struct Entry_5642e0
{
    const void* key;
    unsigned offset;
    Entry_5642e0* next;
};

struct Table_5642e0
{
    unsigned char reserved[12];
    unsigned capacity;
    void* unused;
    Entry_5642e0* sentinel;
    void* reserved2;
    Entry_5642e0* buckets;
    const unsigned char* values;
};

extern "C" void Hash_5642e0(unsigned* result, const void* key);

float Function5642e0(const Table_5642e0* table, const void* key);
