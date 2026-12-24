// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13dd7a0, Counter_13dd7a0, State_13dd7a0, Table_13dd7a0, table, unknown, total, counter, gap, remaining: GUESS(low)
#pragma once

#include <atomic>

struct Counter_13dd7a0;
struct Table_13dd7a0
{
    void* unknown[10];
    unsigned long long (*total)(Counter_13dd7a0*);
};

struct Counter_13dd7a0
{
    Table_13dd7a0* table;
};

struct State_13dd7a0
{
    unsigned char unknown[72];
    std::atomic<Counter_13dd7a0*> counter;
    unsigned char gap[32];
    std::atomic<unsigned long long> remaining;
};

float Function13dd7a0(const State_13dd7a0* state);
