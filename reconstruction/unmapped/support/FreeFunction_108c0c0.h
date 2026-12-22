// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108c0c0, Object108c0c0, Table108c0c0, Block108c0c0, Params108c0c0, Continue108c0c0, unknown, lanes, scale, table, getBlock: GUESS(low)
#pragma once

#include <xmmintrin.h>

struct Object108c0c0;

struct Block108c0c0 {
    unsigned char unknown[32];
    __m128 lanes;
};

struct Params108c0c0 {
    unsigned char unknown[104];
    float scale;
};

struct Table108c0c0 {
    void* unknown[47];
    Block108c0c0* (*getBlock)(Object108c0c0*, void**);
};

struct Object108c0c0 {
    const Table108c0c0* table;
};

extern "C" void Continue108c0c0(Object108c0c0*, void*, const Params108c0c0*);

void Function108c0c0(Object108c0c0* object, void* context, const Params108c0c0* params);
