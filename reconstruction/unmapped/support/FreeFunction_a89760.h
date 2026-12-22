// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona89760, Stringa89760, Outputa89760, storage, local, heap, size, capacity, begin, next, limit, sink, unknown, flags, Copya89760, Inserta89760, Senda89760: GUESS(low)
#pragma once

#include <cstddef>

struct Stringa89760
{
    union
    {
        char local[16];
        const char* heap;
    } storage;
    std::size_t size;
    std::size_t capacity;
};

struct Outputa89760
{
    Stringa89760* begin;
    Stringa89760* next;
    Stringa89760* limit;
    void* sink;
    unsigned char unknown[72];
    unsigned char flags;
};

extern "C" void Copya89760(Stringa89760* destination, const Stringa89760* source);
extern "C" void Inserta89760(Outputa89760* output, Stringa89760* position, const Stringa89760* source);
extern "C" void Senda89760(void* sink, const char* data, std::size_t size);

void Functiona89760(Outputa89760* output, const Stringa89760* text);
