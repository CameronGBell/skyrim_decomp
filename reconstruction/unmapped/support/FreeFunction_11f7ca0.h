// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11f7ca0, Object_11f7ca0, references, data, Slot_11f7ca0, key, object, Table_11f7ca0, mode, entries, local, Destroy_11f7ca0: GUESS(low)
#pragma once

#include <intrin.h>

struct Object_11f7ca0 {
    long references;
    unsigned char data[172];
};

struct Slot_11f7ca0 {
    void* key;
    Object_11f7ca0* object;
};

struct Table_11f7ca0 {
    int mode;
    union {
        Slot_11f7ca0* entries;
        Slot_11f7ca0 local[1];
    };
};

extern "C" void Destroy_11f7ca0(Object_11f7ca0*);

extern "C" void Function11f7ca0(Table_11f7ca0* table, unsigned start, unsigned count);
