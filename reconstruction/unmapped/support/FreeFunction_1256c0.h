// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1256c0, Element1256c0, Guard1256c0, Allocator1256c0, storage, first, current, allocator, construct1256c0, destroy1256c0: GUESS(low)
#pragma once

#include <cstddef>

struct Element1256c0
{
    unsigned char storage[0x170];
};

struct Allocator1256c0;

extern "C" void destroy1256c0(Allocator1256c0* allocator, Element1256c0* element);

struct Guard1256c0
{
    Element1256c0* first;
    Element1256c0* current;
    Allocator1256c0* allocator;

    ~Guard1256c0()
    {
        while (first != current)
            destroy1256c0(allocator, first++);
    }
};

void construct1256c0(Element1256c0* element);

Element1256c0* Function1256c0(Element1256c0* first, std::size_t count, Allocator1256c0* allocator);
