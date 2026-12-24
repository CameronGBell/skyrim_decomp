// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione74270, Table_e74270, table, Entry_e74270, key, payload, unknown, last, entries, Methods_e74270, Allocator_e74270, methods, release_e74270, g_allocator_e74270, clear_e74270, entry: GUESS(low)
#pragma once

struct Entry_e74270 {
    long long key;
    unsigned char payload[40];
};

struct Table_e74270 {
    unsigned long long unknown;
    unsigned long long last;
    Entry_e74270 entries[1];
};

struct Methods_e74270;
struct Allocator_e74270 {
    Methods_e74270* methods;
};

struct Methods_e74270 {
    void* unknown[12];
    void (*release_e74270)(Allocator_e74270*, Table_e74270*);
};

extern "C" Allocator_e74270* g_allocator_e74270;
extern "C" void clear_e74270(Entry_e74270* entry);

void Functione74270(Table_e74270** table);
