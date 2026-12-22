// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona7b4c0, Text_a7b4c0, local, heap, size, capacity, Record_a7b4c0, text, flags, kind, Assign_a7b4c0: GUESS(low)
#pragma once

#include <cstring>

struct Text_a7b4c0
{
    union {
        char local[16];
        char* heap;
    };
    std::size_t size, capacity;
};

struct Record_a7b4c0
{
    Text_a7b4c0 text;
    unsigned flags, kind;
};

extern "C" void Assign_a7b4c0(Text_a7b4c0*, const char*, std::size_t);

Record_a7b4c0* Functiona7b4c0(Record_a7b4c0* result, const Text_a7b4c0* source);
