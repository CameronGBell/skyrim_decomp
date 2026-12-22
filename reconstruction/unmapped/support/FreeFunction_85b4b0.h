// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function85b4b0, Entry_85b4b0, Array_85b4b0, Owner_85b4b0, Remove_85b4b0, prefix, key, entries, metadata, count, array: GUESS(low)
#pragma once

struct Entry_85b4b0
{
    unsigned char prefix[16];
    void* key;
};

struct Array_85b4b0
{
    Entry_85b4b0* entries;
    unsigned char metadata[8];
    unsigned count;
};

struct Owner_85b4b0
{
    unsigned char prefix[8];
    Array_85b4b0 array;
};

extern "C" void Remove_85b4b0(Array_85b4b0* array, unsigned index);

bool Function85b4b0(Owner_85b4b0* owner, void* key);
