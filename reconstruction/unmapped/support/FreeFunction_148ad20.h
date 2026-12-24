// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function148ad20, Stream148ad20, stream, text, Methods148ad20, reserved, write, methods, writeLength148ad20: GUESS(low)
#pragma once

#include <cstring>

struct Stream148ad20;
struct Methods148ad20 {
    void* reserved[5];
    int (*write)(Stream148ad20*, unsigned, const char*);
};

struct Stream148ad20 {
    const Methods148ad20* methods;
};

int writeLength148ad20(Stream148ad20*, unsigned short);

bool Function148ad20(Stream148ad20* stream, const char* const* text);
