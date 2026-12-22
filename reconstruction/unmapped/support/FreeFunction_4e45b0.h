// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4e45b0, Writer_4e45b0, Operations_4e45b0, String_4e45b0, operations, unknown, cursor, slots, prepare, data, Length_4e45b0, Copy_4e45b0: GUESS(low)
#pragma once

#include <cstddef>

struct Writer_4e45b0;
struct Operations_4e45b0
{
    void (*slots[4])();
    void (*prepare)(Writer_4e45b0*, unsigned);
};

struct Writer_4e45b0
{
    const Operations_4e45b0* operations;
    void* unknown;
    char* cursor;
};

struct String_4e45b0
{
    const char* data;
};

extern "C" unsigned Length_4e45b0(const String_4e45b0* value);
extern "C" int Copy_4e45b0(char* dest, std::size_t capacity, const char* source, std::size_t size);

bool Function4e45b0(Writer_4e45b0* writer, const String_4e45b0* value);
