// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Index_3b85a0, Table_3b85a0, Grow_3b85a0, Function3b85a0: GUESS(low)
// unknown, index, slots, capacity, size, occupied: GUESS(low)
#pragma once

struct Index_3b85a0
{
    unsigned char unknown[40];
    unsigned index;
};

struct Table_3b85a0
{
    void* unknown;
    void** slots;
    unsigned capacity;
    unsigned size;
    unsigned occupied;
};

extern "C" void Grow_3b85a0(Table_3b85a0* table, unsigned size);

void Function3b85a0(void*, void* value, const Index_3b85a0* key, Table_3b85a0* table);
