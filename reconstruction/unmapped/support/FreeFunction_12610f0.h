// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12610f0, Entry12610f0, storage, Array12610f0, data, unknown, count, Owner12610f0, prefix, entries, releaseEntry12610f0, freeStorage12610f0: GUESS(low)
#pragma once

struct Entry12610f0 {
    unsigned char storage[16];
};

struct Array12610f0 {
    Entry12610f0* data;
    unsigned long long unknown;
    unsigned count;
};

struct Owner12610f0 {
    unsigned char prefix[0x48];
    Array12610f0 entries;
};

extern "C" void releaseEntry12610f0(Entry12610f0* entry);
extern "C" void freeStorage12610f0(Array12610f0* array);

void Function12610f0(Owner12610f0* owner);
