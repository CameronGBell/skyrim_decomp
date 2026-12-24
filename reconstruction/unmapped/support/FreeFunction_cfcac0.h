// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfcac0, Buffercfcac0, data, length, capacity, growth, flags, allocator, Resizecfcac0, g_defaultcfcac0: GUESS(low)
#pragma once

#include <cstring>

struct Buffercfcac0 {
    char* data;
    size_t length;
    size_t capacity;
    size_t growth;
    unsigned char flags;
    void* allocator;
};

extern const char g_defaultcfcac0[];
void Resizecfcac0(Buffercfcac0*, size_t);

Buffercfcac0* Functioncfcac0(Buffercfcac0* buffer, const char* text, void* allocator);
