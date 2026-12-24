// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10fda0, String10fda0, data, length, capacity, Set10fda0, g_empty10fda0, Entry10fda0, text, Array10fda0, entries: GUESS(low)
#pragma once

#include <new>
#include <cstddef>

extern const char g_empty10fda0[];

struct String10fda0
{
    char* data = nullptr;
    unsigned short length = 0;
    unsigned short capacity = 0;

    ~String10fda0();
    bool Set10fda0(const char* value, unsigned size);
};

struct Entry10fda0
{
    String10fda0 text;

    inline Entry10fda0()
    {
        text.Set10fda0(g_empty10fda0, 0);
    }
};

struct Array10fda0
{
    Entry10fda0* entries;
};

void Function10fda0(Array10fda0* array, unsigned start, unsigned count);
