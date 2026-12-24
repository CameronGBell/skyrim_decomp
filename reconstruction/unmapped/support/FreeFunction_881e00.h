// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function881e00, Arena881e00, data, unknown, offset, Range881e00, Pair881e00, first, second, reserve881e00, process881e00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Range881e00;
struct Arena881e00 {
    Range881e00 reserve881e00(unsigned);
    unsigned char* data;
    unsigned char unknown[0x118];
    unsigned offset;
};

struct Range881e00 {
    std::uint64_t unknown;
    unsigned offset;
};

struct Pair881e00 {
    void* first;
    void* second;
};

extern "C" void process881e00(void**, void*);

void Function881e00(void*, Arena881e00* arena, void* context);
