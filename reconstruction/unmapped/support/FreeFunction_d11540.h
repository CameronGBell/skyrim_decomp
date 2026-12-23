// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond11540, Pool_d11540, unknown, release, g_pool_d11540, Entry_d11540, prefix, flagsAndCount, Array_d11540, data, size, update_d11540: GUESS(low)
#pragma once

struct Pool_d11540 {
    void (*unknown[12])();
    void (*release)(void*, void*);
};

extern Pool_d11540** g_pool_d11540;

struct Entry_d11540 {
    unsigned char prefix[16];
    unsigned flagsAndCount;
};

struct Array_d11540 {
    Entry_d11540** data;
    unsigned long long size;
};

void update_d11540(Entry_d11540*);

void Functiond11540(Array_d11540* array);
