// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncfdcb0, Buffer_cfdcb0, data, size, encode_cfdcb0, resize_cfdcb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Buffer_cfdcb0 {
    unsigned char* data;
    std::size_t size;
};

extern "C" void encode_cfdcb0(unsigned char*, std::size_t*, unsigned);
extern "C" void resize_cfdcb0(Buffer_cfdcb0*, std::size_t);

void Functioncfdcb0(Buffer_cfdcb0* buffer, unsigned value);
