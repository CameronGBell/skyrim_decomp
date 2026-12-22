// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncdd930, Entry_cdd930, Slots_cdd930, storage, Table_cdd930, slots, dispatch, reserved, firstCount, secondCount, first, second: GUESS(low)
#pragma once

struct Entry_cdd930
{
    struct Slots_cdd930
    {
        void* reserved[12];
        void (*dispatch)(Entry_cdd930*, void*, void*);
    };
    Slots_cdd930* slots;
};

struct Table_cdd930
{
    unsigned short reserved;
    unsigned short firstCount;
    unsigned short secondCount;
    Entry_cdd930** first;
    unsigned char storage[0x408];
    Entry_cdd930** second;
};

bool Functioncdd930(Table_cdd930* table, unsigned index, void* context, void* argument);
