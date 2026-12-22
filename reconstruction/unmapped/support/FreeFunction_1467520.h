// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1467520, View1467520, data1467520, size1467520, g_empty1467520, length1467520: GUESS(low)
#pragma once

#include <cstddef>

struct View1467520 {
    const char* data1467520;
    size_t size1467520;
};

extern "C" const char g_empty1467520[];
extern "C" size_t length1467520(const char*);

View1467520* Function1467520(View1467520* result, const View1467520* input);
