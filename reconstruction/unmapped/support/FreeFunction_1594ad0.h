// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Header_1594ad0, type, length, flags, Process_1594ad0, Function1594ad0, context, data, remaining: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Header_1594ad0
{
    unsigned type;
    unsigned length;
    unsigned flags;
};

extern "C" void Process_1594ad0(void*, Header_1594ad0*);

std::size_t Function1594ad0(void* context, unsigned char* data, std::size_t remaining);
