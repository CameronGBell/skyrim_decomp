// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionde5500, Allocator_de5500, Methods_de5500, Context_de5500, Pool_de5500, Object_de5500, reserveStorage, methods, unused, pool, allocator, primary, secondary, init_de5500, primary_de5500, secondary_de5500: GUESS(low)
#pragma once

struct Allocator_de5500;
struct Methods_de5500 {
    void* unused[10];
    void* (*reserveStorage)(Allocator_de5500*, unsigned long long, unsigned);
};

struct Allocator_de5500 {
    Methods_de5500* methods;
};

struct Pool_de5500 {
    char unused[0x520];
    Allocator_de5500* allocator;
};

struct Context_de5500 {
    char unused[0xf0];
    Pool_de5500* pool;
};

struct Object_de5500 {
    const void* primary;
    char unused[0x18];
    const void* secondary;
};

extern "C" {
    void init_de5500(Object_de5500*, Context_de5500*, unsigned, unsigned);
    extern const void* primary_de5500[];
    extern const void* secondary_de5500[];
}

Object_de5500* Functionde5500(void*, Context_de5500* context);
