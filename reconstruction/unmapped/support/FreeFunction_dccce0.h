// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondccce0, Record_dccce0, Pair_dccce0, unknown, refs, first, second, destroy_dccce0, update_dccce0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Record_dccce0 {
    std::uint64_t unknown[2];
    unsigned refs;
};

struct Pair_dccce0 {
    Record_dccce0* first;
    std::uint64_t unknown;
    Record_dccce0* second;
};

void destroy_dccce0(Record_dccce0*);
void update_dccce0(Record_dccce0*);

extern "C" Pair_dccce0* Functiondccce0(Pair_dccce0* dest, const Pair_dccce0* source);
