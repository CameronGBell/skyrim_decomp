// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1fb4f0, Item1fb4f0, Methods1fb4f0, Bucket1fb4f0, methods, prefix, kind, unused, query, storage, Insert1fb4f0: GUESS(low)
#pragma once

struct Item1fb4f0;

struct Methods1fb4f0 {
    void* unused[44];
    void* (*query)(Item1fb4f0*);
};

struct Item1fb4f0 {
    const Methods1fb4f0* methods;
    unsigned char prefix[0x12];
    unsigned char kind;
};

struct Bucket1fb4f0 {
    unsigned char storage[0x18];
};

extern "C" void Insert1fb4f0(Bucket1fb4f0* bucket, Item1fb4f0** item);

void Function1fb4f0(Bucket1fb4f0* buckets, Item1fb4f0** item);
