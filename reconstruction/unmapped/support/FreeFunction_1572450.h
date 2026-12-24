// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1572450, Options1572450, table, width, height, scale, limit, g_table1572450, Apply1572450, Dimensions1572450: GUESS(low)
#pragma once

extern const void* const g_table1572450[];

struct Dimensions1572450
{
    const void* const* table;
    float width;
    float height;
    float scale;
    int limit;

    ~Dimensions1572450();
};

struct Options1572450 : Dimensions1572450
{
    inline Options1572450(float extent, float factor)
        : Dimensions1572450{g_table1572450, extent, extent, factor, 10}
    {}

    inline ~Options1572450() = default;
};

void Apply1572450(void*, Options1572450*, void*, void*, void*);

void Function1572450(void* context, float extent, float scale, void* first, void* second, void* third);
