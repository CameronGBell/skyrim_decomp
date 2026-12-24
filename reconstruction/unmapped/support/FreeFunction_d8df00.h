// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond8df00, Arrayd8df00, Entryd8df00, Allocatord8df00, Methodsd8df00, methods, unknown, freeStoraged8df00, entries, count, object, tail, released8df00, allocatord8df00: GUESS(low)
#pragma once

#include <cstddef>

struct Entryd8df00 {
    unsigned char unknown[16];
    void* object;
    void* tail;
};

struct Arrayd8df00 {
    Entryd8df00* entries;
    std::size_t count;
};

struct Allocatord8df00;
struct Methodsd8df00 {
    void (*unknown[12])();
    void (*freeStoraged8df00)(Allocatord8df00*, Entryd8df00*);
};

struct Allocatord8df00 {
    Methodsd8df00* methods;
};

extern "C" Allocatord8df00* allocatord8df00;
extern "C" void released8df00(void*);

void Functiond8df00(Arrayd8df00* array);
