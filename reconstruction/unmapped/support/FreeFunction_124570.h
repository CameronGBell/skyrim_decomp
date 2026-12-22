// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function124570, Element124570, storage, Guard124570, first, current, allocator, Construct124570, Rollback124570: GUESS(low)
#pragma once

#include <cstddef>

struct Element124570
{
    unsigned char storage[0x170];
};

void Construct124570(Element124570*);
struct Guard124570;
extern "C" void Rollback124570(void*, Element124570*, Element124570*);

struct Guard124570
{
    Element124570* first;
    Element124570* current;
    void* allocator;

    inline ~Guard124570()
    {
        if (first != current)
            Rollback124570(allocator, first, current);
    }
};

Element124570* Function124570(void* allocator, Element124570* first, std::size_t count);
