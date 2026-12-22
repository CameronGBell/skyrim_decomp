// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfc9f0, Buffercfc9f0, data, length, reserved, capacity, flags, allocator, Assigncfc9f0, g_emptycfc9f0: GUESS(low)
#pragma once

#include <cstddef>

struct Buffercfc9f0 {
    char* data;
    std::size_t length;
    std::size_t capacity;
    std::size_t reserved;
    unsigned char flags;
    void* allocator;
};

extern const char g_emptycfc9f0[];
void Assigncfc9f0(Buffercfc9f0* buffer, const char* text, std::size_t length);

Buffercfc9f0* Functioncfc9f0(Buffercfc9f0* output, const Buffercfc9f0* source, void* allocator);
