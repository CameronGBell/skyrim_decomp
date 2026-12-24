// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12649a0, Text_12649a0, unknown, length, data, assign_12649a0: GUESS(low)
#pragma once

#include <new>

struct Text_12649a0;
extern "C" void assign_12649a0(Text_12649a0*, const char*, unsigned long long);

struct Text_12649a0 {
    unsigned long long unknown;
    unsigned long long length;
    char data[80];

    Text_12649a0(const Text_12649a0& source) : length(0)
    {
        data[0] = '\0';
        assign_12649a0(this, source.data, source.length);
    }
};

Text_12649a0* Function12649a0(Text_12649a0* first, Text_12649a0* last, Text_12649a0* output);
