// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function125390, Element125390, storage, Guard125390, first, current, allocator: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

struct Element125390 {
    Element125390();
    ~Element125390();
    std::uint8_t storage[0x170];
};

struct Guard125390 {
    Element125390* first;
    Element125390* current;
    void* allocator;

    Guard125390(Element125390* start, void* source) : first(start), current(start), allocator(source) {}

    ~Guard125390()
    {
        while (current != first)
            (--current)->~Element125390();
    }
};

Element125390* Function125390(Element125390* first, std::uint64_t count, void* allocator);  // compared: 0x125390
