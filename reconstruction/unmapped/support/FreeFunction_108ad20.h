// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function108ad20, VectorData_108ad20, ScaleData_108ad20, prefix, values, scale, Object_108ad20, Table_108ad20, slots, getVector, table, Continue_108ad20: GUESS(low)
#pragma once

#include <xmmintrin.h>

struct VectorData_108ad20
{
    unsigned char prefix[48];
    float values[4];
};

struct ScaleData_108ad20
{
    unsigned char prefix[104];
    float scale;
};

struct Object_108ad20;

struct Table_108ad20
{
    void* slots[47];
    VectorData_108ad20* (*getVector)(Object_108ad20*, unsigned*);
};

struct Object_108ad20
{
    const Table_108ad20* table;
};

int Continue_108ad20(Object_108ad20* object, void* context, const ScaleData_108ad20* data);

int Function108ad20(Object_108ad20* object, void* context, const ScaleData_108ad20* data);
