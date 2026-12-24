// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1150d60, Buffer_1150d60, Pair_1150d60, Allocator_1150d60, Methods_1150d60, unknown, data, size, capacity, buffers, methods, release, g_allocator_1150d60: GUESS(low)
#pragma once

struct Buffer_1150d60
{
    void** data;
    unsigned size;
    int capacity;
    unsigned char unknown[24];
};

struct Pair_1150d60
{
    void* unknown;
    Buffer_1150d60 buffers[2];
};

struct Allocator_1150d60;
struct Methods_1150d60
{
    void* unknown[4];
    void (*release)(Allocator_1150d60*, void**, unsigned);
};

struct Allocator_1150d60
{
    Methods_1150d60* methods;
};

extern "C" Allocator_1150d60 g_allocator_1150d60;

void Function1150d60(Pair_1150d60* pair);
