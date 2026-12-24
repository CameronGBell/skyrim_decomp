// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function879590, Stack879590, Frame879590, Reference879590, reference, Object879590, Table879590, Base879590, Field879590, release, table, references, unknown, storage, top, object, field, base, data, state, clear879590, Entry879590, entry: GUESS(low)
#pragma once

#include <intrin.h>

struct Object879590;

struct Table879590 {
    void* unknown;
    void (*release)(Object879590*);
};

struct Object879590 {
    Table879590* table;
    long references;
};

struct Base879590 {
    void* data;
    void* unknown;
    ~Base879590();
};

struct Field879590 {
    unsigned state;
    unsigned unknown;
    ~Field879590();
};

void clear879590(Base879590*);

struct Reference879590 {
    Object879590* object;

    inline ~Reference879590()
    {
        auto* held = object;
        if (held) {
// Release the last shared reference atomically.
            if (_InterlockedExchangeAdd(&held->references, -1) == 1)
                held->table->release(held);
        }
    }
};

struct Entry879590 {
    Base879590 base;
    Field879590 field;

    inline ~Entry879590()
    {
        if (base.data) {
            clear879590(&base);
            field.state = 0;
        }
    }
};

struct Frame879590 {
    Entry879590 entry;
    Reference879590 reference;
};

struct Stack879590 {
    unsigned char* storage;
    unsigned unknown;
    unsigned top;
};

void Function879590(void*, Stack879590* stack);
