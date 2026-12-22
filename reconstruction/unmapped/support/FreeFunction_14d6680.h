// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14d6680, Object14d6680, references, storage, Owner14d6680, context, object, Destroy14d6680: GUESS(low)
#pragma once

#include <intrin.h>
#include <new>

struct Object14d6680 {
    long references;
    unsigned char storage[0x34];
};

struct Owner14d6680 {
    void* context;
    Object14d6680* object;
};

extern "C" void Destroy14d6680(Object14d6680* object);

void Function14d6680(const Owner14d6680* owner, Object14d6680** destination);
