// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State855b10::~State855b10, State855b10, Array855b10, Storage855b10, Count855b10, Base855b10, prefix, base, array, storage, entries, reserved, count, value, Free855b10: GUESS(low)
#pragma once

struct Base855b10
{
    unsigned char reserved[0x30];
    ~Base855b10();
};

struct Storage855b10
{
    void* entries;
    unsigned long long reserved;
    ~Storage855b10();
};

struct Count855b10
{
    unsigned value;
    ~Count855b10();
};

struct Array855b10;
void Free855b10(Array855b10* array);

struct Array855b10
{
    Storage855b10 storage;
    Count855b10 count;

    inline ~Array855b10()
    {
        if (storage.entries) {
            Free855b10(this);
            count.value = 0;
        }
    }
};

struct State855b10
{
    unsigned char prefix[0x50];
    Base855b10 base;
    Array855b10 array;

    ~State855b10();
};


