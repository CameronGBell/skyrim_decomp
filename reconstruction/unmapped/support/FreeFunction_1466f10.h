// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1466f10, Range1466f10, first, last, Table1466f10, prefix, begin, end, unknown, tail, sentinel, Owner1466f10, table, Query1466f10, owner, Find1466f10: GUESS(low)
#pragma once

#include <cstdint>

struct Range1466f10 {
    void* first;
    void* last;

    Range1466f10(void* start, void* finish) : first(start), last(finish) {}
};

struct Table1466f10 {
    std::uint8_t prefix[0x1d8];
    void* begin;
    void* end;
    std::uint64_t unknown;
    void* tail;
    std::uint8_t sentinel;
};

struct Owner1466f10 {
    std::uint8_t prefix[0x150];
    Table1466f10* table;
};

struct Query1466f10 {
    std::uint64_t unknown;
    Owner1466f10* owner;
};

extern "C" void* Find1466f10(Range1466f10);

bool Function1466f10(Query1466f10* query);  // compared: 0x1466f10
