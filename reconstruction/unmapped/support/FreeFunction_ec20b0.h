// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec20b0, List_ec20b0, items, count, capacity, release_ec20b0, clear_ec20b0, free_ec20b0: GUESS(low)
#pragma once

#include <cstdint>

struct List_ec20b0 {
    void** items;
    unsigned count;
    unsigned capacity;
};

extern void (*release_ec20b0)(void*);
void clear_ec20b0(List_ec20b0*);
void free_ec20b0(void*, std::uint64_t);

void Functionec20b0(List_ec20b0** slot);
