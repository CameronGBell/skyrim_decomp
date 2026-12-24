// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Productde3520, primary, unknown, secondary, storage, Poolde3520, Methodsde3520, requestStorage, methods, Managerde3520, prefix, pool, Contextde3520, manager, g_primaryde3520, g_secondaryde3520, Initializede3520, Functionde3520, context: GUESS(low)
#pragma once

struct Productde3520 {
    const void* primary;
    unsigned char unknown[24];
    const void* secondary;
    unsigned char storage[224];
};

struct Poolde3520;
struct Methodsde3520 {
    void* unknown[10];
    Productde3520* (*requestStorage)(Poolde3520*, unsigned, unsigned);
};

struct Poolde3520 {
    Methodsde3520* methods;
};

struct Managerde3520 {
    unsigned char prefix[0x520];
    Poolde3520* pool;
};

struct Contextde3520 {
    unsigned char prefix[0xf0];
    Managerde3520* manager;
};

extern "C" {
    extern const void* g_primaryde3520[];
    extern const void* g_secondaryde3520[];
    void Initializede3520(Productde3520*, Contextde3520*, int, int);
}

Productde3520* Functionde3520(void*, Contextde3520* context);
