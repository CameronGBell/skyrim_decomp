// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3fc360, Object3fc360, Operations3fc360, unknownFirst, lookup, unknownNext, isReady, operations, Apply3fc360, object, value: GUESS(low)
#pragma once

struct Object3fc360;

struct Operations3fc360
{
    void* unknownFirst[143];
    void* (*lookup)(Object3fc360*);
    void* unknownNext[19];
    bool (*isReady)(Object3fc360*);
};

struct Object3fc360
{
    const Operations3fc360* operations;
};

void Apply3fc360(Object3fc360* object, void* value);

void Function3fc360(void*, Object3fc360* object, void* value);
