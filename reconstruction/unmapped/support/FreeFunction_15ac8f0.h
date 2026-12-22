// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ac8f0, FormatOptions15ac8f0, FormatBuffer15ac8f0: GUESS(low)
#pragma once

extern "C" unsigned long long* FormatOptions15ac8f0();
extern "C" int FormatBuffer15ac8f0(unsigned long long options, char* buffer,
    unsigned long long capacity, const char* format, void* locale, char* args);

int Function15ac8f0(const char* format, char* args);
