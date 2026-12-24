// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2594e0, Pair_2594e0, Heap_2594e0, heap_2594e0, state_2594e0, Initialize_2594e0, Allocate_2594e0, first, second, operator new, operator=: GUESS(low)
#pragma once

#include <new>

struct Pair_2594e0 {
    static inline void* operator new(std::size_t size);
    inline Pair_2594e0() : first(0), second(0) {}
    inline Pair_2594e0& operator=(const Pair_2594e0& other)
    {
        first = other.first;
        second = other.second;
        return *this;
    }

    unsigned first;
    unsigned second;
};

struct Heap_2594e0;
extern Heap_2594e0 heap_2594e0;
extern unsigned state_2594e0;
extern void Initialize_2594e0(Heap_2594e0*, unsigned*);
extern void* Allocate_2594e0(Heap_2594e0*, unsigned, unsigned, bool);

inline void* Pair_2594e0::operator new(std::size_t size)
{
    if (state_2594e0 != 2)
        Initialize_2594e0(&heap_2594e0, &state_2594e0);
    return Allocate_2594e0(&heap_2594e0, static_cast<unsigned>(size), 0, false);
}

Pair_2594e0* Function2594e0(const Pair_2594e0* source, Pair_2594e0* destination);  // compared: 0x2594e0
