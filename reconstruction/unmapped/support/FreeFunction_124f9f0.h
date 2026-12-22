// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function124f9f0, Pair_124f9f0, Table_124f9f0, first, second, unknown, entries, unknown30, count: GUESS(low)
#pragma once

#include <cstdint>

struct Pair_124f9f0 {
    void* first;
    void* second;
};

struct Table_124f9f0 {
    std::uint8_t unknown[0x28];
    Pair_124f9f0** entries;
    std::uint64_t unknown30;
    std::uint32_t count;
};

int Function124f9f0(const Table_124f9f0* table, const Pair_124f9f0* key);
