// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9f1190, Part9f1190, storage, Shared9f1190, references, unknown, first, gap, second, Holder9f1190, shared, current, Clear9f1190: GUESS(low)
#pragma once

#include <intrin.h>
#include <new>

struct Part9f1190
{
    unsigned char storage[40];
};

struct Shared9f1190
{
    long references;
    unsigned char unknown[12];
    Part9f1190 first;
    unsigned char gap[8];
    Part9f1190 second;
};

struct Holder9f1190
{
    void* unknown;
    Shared9f1190* shared;
    void* current;
};

void Clear9f1190(Part9f1190* part);

void Function9f1190(Holder9f1190* holder);  // compared: 0x9f1190
