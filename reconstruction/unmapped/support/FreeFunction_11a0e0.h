// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a0e0, Block11a0e0, Buffer11a0e0, data, first, last, limit, Allocate11a0e0, TooLarge11a0e0: GUESS(low)
#pragma once

#include <cstddef>

struct Block11a0e0
{
    unsigned char data[32];
};

struct Buffer11a0e0
{
    Block11a0e0* first;
    Block11a0e0* last;
    Block11a0e0* limit;
};

extern "C" Block11a0e0* Allocate11a0e0(std::size_t);
extern "C" [[noreturn]] void TooLarge11a0e0();

bool Function11a0e0(Buffer11a0e0* buffer, std::size_t count);
