// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14c7950, Object14c7950, Storage14c7950, Pair14c7950, Destroy14c7950, references, unknown, storage, object: GUESS(low)
#pragma once

#include <intrin.h>

struct Object14c7950 {
    virtual ~Object14c7950();
    long references;
};

struct Storage14c7950 {
    long references;
    unsigned char unknown[156];
};

struct Pair14c7950 {
    void* unknown;
    Storage14c7950* storage;
    Object14c7950* object;
};

extern "C" void Destroy14c7950(Storage14c7950* storage);

void Function14c7950(Pair14c7950* pair);
