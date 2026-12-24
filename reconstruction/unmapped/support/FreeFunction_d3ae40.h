// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3ae40, Item_d3ae40, Array_d3ae40, unknown, refs, data, size, resize_d3ae40: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

#include <cstring>
#include <atomic>

struct Item_d3ae40 {
    std::uint64_t unknown;
    std::atomic<unsigned> refs;
};

struct Array_d3ae40 {
    Item_d3ae40** data;
    std::size_t size;
};

void resize_d3ae40(Array_d3ae40*, std::size_t);

extern "C" void Functiond3ae40(Array_d3ae40* array, std::size_t index, Item_d3ae40* const* source);
