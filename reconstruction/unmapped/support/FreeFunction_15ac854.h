// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15ac854, FormatOptions15ac854, Format15ac854: GUESS(low)
#pragma once

const unsigned long long* FormatOptions15ac854();
int Format15ac854(unsigned long long options, char* buffer, size_t capacity,
    const char* format, void* locale, char* arguments);

int Function15ac854(const char* format, char* arguments);
