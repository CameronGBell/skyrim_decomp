// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione87b80, Stream_e87b80, Pages_e87b80, Entry_e87b80, grow_e87b80, prefix, entries, count, capacity, unknown, pages, first, second, third: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_e87b80
{
    unsigned first;
    unsigned second;
    unsigned third;
};

struct Pages_e87b80
{
    std::uint64_t count;
    std::uint64_t capacity;
    std::uint64_t unknown;
    Entry_e87b80** pages;
};

struct Stream_e87b80
{
    unsigned char prefix[0x78];
    Pages_e87b80 entries;
};

extern "C" void grow_e87b80(Pages_e87b80*, std::uint64_t);

void Functione87b80(Stream_e87b80* stream, unsigned first, unsigned second, unsigned third);
