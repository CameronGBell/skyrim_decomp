// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13e0eb0, View13e0eb0, data, size, Length13e0eb0, Compare13e0eb0: GUESS(low)
#pragma once

#include <cstddef>

struct View13e0eb0
{
    const char* data;
    std::size_t size;
};

extern "C" std::size_t Length13e0eb0(const char* text);
extern "C" int Compare13e0eb0(const char* left, const char* right, std::size_t count);

bool Function13e0eb0(const View13e0eb0* view, const char* text);  // compared: 0x13e0eb0
