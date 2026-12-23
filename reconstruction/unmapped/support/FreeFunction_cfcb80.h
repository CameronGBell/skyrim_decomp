// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfcb80, Buffercfcb80, data, size, capacity, blockSize, owned, context, g_defaultcfcb80, Lengthcfcb80, Resizecfcb80, Copycfcb80: GUESS(low)
#pragma once

#include <cstddef>

struct Buffercfcb80 {
    char* data;
    std::size_t size;
    std::size_t capacity;
    std::size_t blockSize;
    bool owned;
    void* context;
};

extern "C" {
extern const char g_defaultcfcb80[];
std::size_t Lengthcfcb80(const char*, std::size_t);
void Resizecfcb80(Buffercfcb80*, std::size_t);
void Copycfcb80(char*, const char*, std::size_t);
}

Buffercfcb80* Functioncfcb80(Buffercfcb80* buffer, const char* text, void* context);
