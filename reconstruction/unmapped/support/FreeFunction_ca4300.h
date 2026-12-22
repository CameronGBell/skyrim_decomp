// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionca4300, Collectionca4300, unknown, items, count, Applyca4300: GUESS(low)
#pragma once

struct Collectionca4300 {
    char unknown[16];
    void** items;
    int count;
};

extern "C" void Applyca4300(void* item, void* context);

extern "C" void Functionca4300(Collectionca4300* collection, void* context);
