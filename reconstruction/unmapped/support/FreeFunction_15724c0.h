// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15724c0, Parameters15724c0, Dispatch15724c0, Table15724c0, table, x, y, z, count, Base15724c0: GUESS(low)
#pragma once

extern const unsigned char Table15724c0[];

struct Base15724c0 {
    const void* table;
    ~Base15724c0();
};

struct Parameters15724c0 : Base15724c0 {
    float x;
    float y;
    float z;
    int count;

    Parameters15724c0(float first, float second, float third)
        : Base15724c0{Table15724c0}, x(first), y(second), z(third), count(10)
    {
    }
};

void Dispatch15724c0(void* context, Parameters15724c0* parameters, void* a, void* b, void* c);

void Function15724c0(void* context, float x, float y, float z, void* a, void* b, void* c);
