// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ac444, Stream15ac444, Options15ac444, Scan15ac444: GUESS(low)
#pragma once

#include <stdarg.h>

extern "C" {
    void* Stream15ac444(unsigned);
    unsigned long long* Options15ac444();
    int Scan15ac444(unsigned long long, void*, const char*, void*, va_list);
}

int Function15ac444(const char* format, ...);
