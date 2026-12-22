// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione3b5d0, Buffer_e3b5d0, data, size, capacity, Allocator_e3b5d0, Table_e3b5d0, table, slots, allocate_e3b5d0, Context_e3b5d0, unknown, allocator, copy_e3b5d0: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer_e3b5d0
{
    unsigned short* data;
    std::size_t size;
    std::size_t capacity;
};

struct Allocator_e3b5d0
{
    struct Table_e3b5d0
    {
        void* slots[10];
        unsigned short* (*allocate_e3b5d0)(Allocator_e3b5d0*, std::size_t, unsigned);
    }* table;
};

struct Context_e3b5d0
{
    unsigned char unknown[48];
    Allocator_e3b5d0* allocator;
};

extern "C" void copy_e3b5d0(void*, const void*, std::size_t);

Buffer_e3b5d0* Functione3b5d0(Buffer_e3b5d0* out, const Buffer_e3b5d0* source, Context_e3b5d0* context);
