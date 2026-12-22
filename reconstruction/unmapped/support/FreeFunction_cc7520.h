// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncc7520, Collectioncc7520, unknown, items, count, Measurecc7520, itemcc7520: GUESS(low)
#pragma once

struct Collectioncc7520 {
    unsigned char unknown[0x18];
    void** items;
    int count;

    void* itemcc7520(int index) const { return items[index]; }
};

extern "C" unsigned Measurecc7520(void* item);

unsigned Functioncc7520(const Collectioncc7520* collection);
