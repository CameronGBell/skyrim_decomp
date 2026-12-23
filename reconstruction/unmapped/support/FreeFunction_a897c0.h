// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona897c0, Texta897c0, local, data, length, capacity, Lista897c0, begin, end, limit, Sinka897c0, unknown, list, buffer, queued, copya897c0, inserta897c0, appenda897c0: GUESS(low)
#pragma once

#include <cstddef>

struct Texta897c0 {
    union {
        char local[16];
        const char* data;
    };
    std::size_t length;
    std::size_t capacity;
};

struct Lista897c0 {
    Texta897c0* begin;
    Texta897c0* end;
    Texta897c0* limit;
};

struct Sinka897c0 {
    void* unknown;
    Lista897c0 list;
    unsigned char buffer[72];
    bool queued;
};

void copya897c0(Texta897c0*, const Texta897c0*);
void inserta897c0(Lista897c0*, Texta897c0*, const Texta897c0*);
void appenda897c0(void*, const char*, std::size_t);

void Functiona897c0(Sinka897c0* sink, const Texta897c0* text);
