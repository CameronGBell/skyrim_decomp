// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14967d0, Table14967d0, unknown, coordinates, selection, reserved, entries, Lookup14967d0: GUESS(low)
#pragma once

#include <cstddef>

struct Table14967d0 {
    unsigned char unknown[32];
    unsigned coordinates;
    unsigned selection;
    unsigned char reserved[8];
    void** entries;
};

extern void* Lookup14967d0(Table14967d0* table, void** entry, unsigned selector, void* context);

void* Function14967d0(Table14967d0* table, void* context);
