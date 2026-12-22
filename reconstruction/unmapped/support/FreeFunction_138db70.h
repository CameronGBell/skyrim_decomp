// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function138db70, Entry138db70, Storage138db70, CopyStorage138db70, x, y, z, owner, storage, data, size, capacity, context, InitStorage138db70: GUESS(low)
#pragma once

struct Storage138db70
{
    void* data;
    unsigned long long size;
    unsigned long long capacity;
    void* context;
};

extern "C" void CopyStorage138db70(Storage138db70*, const Storage138db70*);

struct Entry138db70
{
    unsigned short x, y, z;
    void* owner;
    Storage138db70 storage;
};

Entry138db70* Function138db70(Entry138db70* dest, const Entry138db70* source);
