// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1193f40, Node_1193f40, Pool_1193f40, Stats_1193f40, Measure_1193f40, previous, next, size, prefix, root, unknown, capacity, count, total, measured: GUESS(low)
#pragma once

struct Node_1193f40
{
    Node_1193f40* previous;
    Node_1193f40* next;
    unsigned long long size;
};

struct Pool_1193f40
{
    unsigned char prefix[0x658];
    Node_1193f40 root;
    unsigned char unknown[0xb8];
    unsigned long long capacity;
};

struct Stats_1193f40
{
    unsigned long long count;
    unsigned long long total;
    unsigned long long measured;
    unsigned long long capacity;
};

extern "C" unsigned long long Measure_1193f40(Pool_1193f40* pool);

void Function1193f40(Pool_1193f40* pool, Stats_1193f40* stats);
