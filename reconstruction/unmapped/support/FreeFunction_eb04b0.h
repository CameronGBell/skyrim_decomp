// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioneb04b0, Entry_eb04b0, List_eb04b0, Resize_eb04b0, words, unknown, entries, count, capacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_eb04b0
{
    std::uint64_t words[2];
};

struct List_eb04b0
{
    std::uint64_t unknown[2];
    Entry_eb04b0* entries;
    std::size_t count;
    std::size_t capacity;
};

extern "C" Entry_eb04b0* Resize_eb04b0(Entry_eb04b0*, std::size_t);

void Functioneb04b0(List_eb04b0* list, const Entry_eb04b0& entry);
