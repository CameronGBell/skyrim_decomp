// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Block1192ec0, prev, next, size, Allocator1192ec0, Methods1192ec0, unknown, release, methods, Pool1192ec0, allocator, prefix, state, used, Prepare1192ec0, g_tracker1192ec0, Record1192ec0, tracker, block, Function1192ec0, pool: GUESS(low)
#pragma once

struct Block1192ec0
{
    Block1192ec0* prev;
    Block1192ec0* next;
    unsigned long long size;
};

struct Allocator1192ec0;
struct Methods1192ec0
{
    void* unknown[5];
    void (*release)(Allocator1192ec0*, Block1192ec0*, unsigned long long, unsigned);
};

struct Allocator1192ec0
{
    Methods1192ec0* methods;
};

struct Pool1192ec0
{
    Allocator1192ec0* allocator;
    unsigned char prefix[0x18];
    unsigned char state[0x630];
    unsigned long long used;
};

extern "C" void Prepare1192ec0(void* state);
extern "C" void* g_tracker1192ec0;
extern "C" void Record1192ec0(void* tracker, Block1192ec0* block, unsigned long long size);

void Function1192ec0(Pool1192ec0* pool, Block1192ec0* block);
