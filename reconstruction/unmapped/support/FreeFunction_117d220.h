// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function117d220, Page_117d220, Entry_117d220, Root_117d220, g_root_117d220, unknown, value, child, entries: GUESS(low)
#pragma once

#include <cstdint>

struct Page_117d220
{
    unsigned char unknown[0x28];
    void* value;
};

template<class T>
struct Entry_117d220
{
    T* child;
    std::uint64_t unknown;
};

struct Root_117d220
{
    std::uint64_t unknown;
    Entry_117d220<Entry_117d220<Entry_117d220<Entry_117d220<Page_117d220*>>>> entries[4096];
};

extern "C" Root_117d220* g_root_117d220;

void* Function117d220(void*, std::uint64_t address);
