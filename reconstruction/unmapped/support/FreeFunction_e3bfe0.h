// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione3bfe0, Buffere3bfe0, Heape3bfe0, Operationse3bfe0, operations, slots, createBuffer, resize, heap, unknown, data, capacity, size, globalHeape3bfe0: GUESS(low)
#pragma once

#include <cstdint>

struct Heape3bfe0;

struct Operationse3bfe0 {
    void* slots[10];
    std::uint16_t* (*createBuffer)(Heape3bfe0*, std::uint64_t, void*);
    std::uint16_t* (*resize)(Heape3bfe0*, std::uint16_t*, std::uint64_t);
};

struct Heape3bfe0 {
    Operationse3bfe0* operations;
};

struct Buffere3bfe0 {
    Heape3bfe0* heap;
    unsigned char unknown[40];
    std::uint16_t* data;
    std::uint64_t capacity;
    std::uint64_t size;
};

extern "C" Heape3bfe0* globalHeape3bfe0;

void Functione3bfe0(Buffere3bfe0* buffer, unsigned value);
