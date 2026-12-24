// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12a0ff0, Text12a0ff0, Tail12a0ff0, Record12a0ff0, Empty12a0ff0, data, size, Set12a0ff0, key, text, value, flags, tail: GUESS(low)
#pragma once

#include <new>

extern const char Empty12a0ff0[];

struct Text12a0ff0 {
    char* data;
    unsigned size;

    bool Set12a0ff0(const char* source, unsigned length);
    Text12a0ff0(const Text12a0ff0& source) : data(nullptr), size(0)
    {
        Set12a0ff0(source.data ? source.data : Empty12a0ff0, 0);
    }
    ~Text12a0ff0();
};

struct Tail12a0ff0 {
    Tail12a0ff0(const Tail12a0ff0& source);
};

struct Record12a0ff0 {
    void* key;
    Text12a0ff0 text;
    void* value;
    unsigned flags;
    alignas(8) Tail12a0ff0 tail;
};

void Function12a0ff0(void*, Record12a0ff0* destination, const Record12a0ff0* source);
