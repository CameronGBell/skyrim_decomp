// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione2e7a0, Buffer_e2e7a0, data, Resize_e2e7a0, Copy_e2e7a0: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer_e2e7a0
{
    char* data;
};

extern "C" bool Resize_e2e7a0(Buffer_e2e7a0*, std::size_t);
extern "C" void* Copy_e2e7a0(void*, const void*, std::size_t);

void Functione2e7a0(Buffer_e2e7a0* buffer, const char* source, std::size_t length);
