// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond4fe80, Tabled4fe80, Entryd4fe80, key, value, entries, count, shrinkd4fe80, released4fe80, moved4fe80: GUESS(low)
#pragma once

#include <cstdint>

struct Entryd4fe80 {
    void* key;
    void* value;
};

struct Tabled4fe80 {
    Entryd4fe80* entries;
    std::uint64_t count;
};

extern "C" void shrinkd4fe80(Tabled4fe80*, std::uint64_t, std::uint64_t);
extern "C" void released4fe80(void*);
extern "C" void* moved4fe80(void*, const void*, std::uint64_t);

void Functiond4fe80(Tabled4fe80* table, std::uint64_t index);
