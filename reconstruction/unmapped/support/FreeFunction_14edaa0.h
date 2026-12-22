// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Slots14edaa0, unknown, entries, capacity, extent, occupied, Function14edaa0, slots, index, value: GUESS(low)
#pragma once

struct Slots14edaa0
{
    char unknown[40];
    void** entries;
    unsigned short capacity;
    unsigned short extent;
    unsigned short occupied;
};

void Function14edaa0(Slots14edaa0* slots, unsigned index, void* value);
