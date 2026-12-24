// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ffea0, Selection15ffea0, Item15ffea0, ItemTable15ffea0, slots, setActive, table, prefix, index, progress, previous, elapsed, mode, pending, reserved, items, capacity, count: GUESS(low)
#pragma once

#include <xmmintrin.h>

struct Item15ffea0;

struct ItemTable15ffea0 {
    void* slots[24];
    void (*setActive)(Item15ffea0*, bool);
};

struct Item15ffea0 {
    ItemTable15ffea0* table;
};

struct Selection15ffea0 {
    char prefix[0x68];
    unsigned index;
    float progress;
    float previous;
    float elapsed;
    unsigned long long mode;
    void* pending;
    char reserved[0x58];
    Item15ffea0** items;
    unsigned long long capacity;
    unsigned count;
};

void Function15ffea0(Selection15ffea0* selection);
