// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156b9a0, String156b9a0, data, Header156b9a0, length, Compare156b9a0: GUESS(low)
#pragma once

#include <cstring>

struct Header156b9a0 {
    unsigned long long length;
};

struct String156b9a0 {
    const char* data;
};

extern "C" int Compare156b9a0(const char*, const char*);

bool Function156b9a0(const String156b9a0* string, const char* text);
