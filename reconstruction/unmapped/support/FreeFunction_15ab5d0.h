// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ab5d0, FormatOptions_15ab5d0, FormatBuffer_15ab5d0: GUESS(low)
#pragma once

#include <stddef.h>

extern "C" unsigned long long* FormatOptions_15ab5d0();
extern "C" int FormatBuffer_15ab5d0(unsigned long long options, char* buffer, size_t limit,
    const char* format, void* locale, char* arguments);

int Function15ab5d0(char* buffer, const char* format, char* arguments);
