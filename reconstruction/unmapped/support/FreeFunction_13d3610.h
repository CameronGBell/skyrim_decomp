// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13d3610, Storage_13d3610, begin, end, limit, allocator, flags, storage, length_13d3610, assign_13d3610: GUESS(low)
#pragma once

#include <cstdint>

struct Storage_13d3610 {
    char* begin;
    char* end;
    char* limit;
    void* allocator;
    ~Storage_13d3610();
};

struct Function13d3610 {
    Storage_13d3610 storage;
    unsigned short flags;
    explicit Function13d3610(const char* source);
};

std::uint64_t length_13d3610(const char*);
void assign_13d3610(Storage_13d3610*, const char*, std::uint64_t);
