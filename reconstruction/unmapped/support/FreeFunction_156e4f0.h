// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156e4f0, Header156e4f0, length, allocate156e4f0, copy156e4f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Header156e4f0 {
    std::size_t length;
};

// The allocator returns the payload immediately following its header.
extern "C" Header156e4f0* allocate156e4f0(std::size_t);
extern "C" void copy156e4f0(void*, const void*, std::size_t);

char* Function156e4f0(const char* source);
