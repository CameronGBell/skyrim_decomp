// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function88f1d0, assign_88f1d0, Object_88f1d0, Table_88f1d0, Entry_88f1d0, table, references, unknown, destroy_88f1d0, object, x, y, z, w: GUESS(low)
#pragma once

struct Object_88f1d0;
struct Table_88f1d0 {
    void (*unknown)(Object_88f1d0*);
    void (*destroy_88f1d0)(Object_88f1d0*);
};

struct Object_88f1d0 {
    const Table_88f1d0* table;
    long references;
};

struct Entry_88f1d0 {
    Object_88f1d0* object;
    unsigned x, y, z, w;
};

#include <intrin.h>

void Function88f1d0(Entry_88f1d0* destination, const Entry_88f1d0* source);
