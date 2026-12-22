// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function115a830, Entry_115a830, Table_115a830, unknown, invoke, context, entries, unknown20, lock, acquire_115a830, release_115a830: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_115a830 {
    void* unknown;
    void* (*invoke)(void*);
    void* context;
};

struct Table_115a830 {
    std::uint8_t unknown[0x18];
    Entry_115a830* entries;
    void* unknown20;
    void* lock;
};

extern "C" __declspec(dllimport) void acquire_115a830(void*);
extern "C" __declspec(dllimport) void release_115a830(void*);

void* Function115a830(Table_115a830* table, int index, void* argument);
