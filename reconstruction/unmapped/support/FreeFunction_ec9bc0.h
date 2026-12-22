// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec9bc0, Entry_ec9bc0, storage, Table_ec9bc0, entries, slots, count, next, Initialize_ec9bc0, Construct_ec9bc0, Destroy_ec9bc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Entry_ec9bc0 {
    unsigned char storage[16];
};

struct Table_ec9bc0 {
    Entry_ec9bc0 entries[8];
    void* slots[4];
    unsigned count;
    Table_ec9bc0* next;
};

extern "C" {
    void Construct_ec9bc0(Entry_ec9bc0*);
    void Destroy_ec9bc0(Entry_ec9bc0*);
    void Initialize_ec9bc0(Entry_ec9bc0*, std::size_t, std::size_t,
                          void (*)(Entry_ec9bc0*), void (*)(Entry_ec9bc0*));
}

Table_ec9bc0* Functionec9bc0(Table_ec9bc0* table);  // compared: 0xec9bc0
