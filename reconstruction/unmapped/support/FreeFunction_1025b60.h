// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1025b60, Buffer1025b60, unknown, count, format, stride, reserved, data, ProcessRow1025b60: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer1025b60 {
    std::uint64_t unknown;
    std::uint64_t count;
    unsigned format;
    std::uint64_t stride;
    std::uint64_t reserved;
    unsigned char* data;
};

void ProcessRow1025b60(unsigned char*, std::uint64_t, unsigned char*, std::uint64_t, unsigned, unsigned);
unsigned Function1025b60(Buffer1025b60* buffer);
