// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function210220, Buffer210220, data, g_text210220, Length210220, Allocate210220, Release210220, g_copy210220: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer210220 {
    char* data;
};

extern "C" {
    extern const char* g_text210220;
    unsigned Length210220(const char**);
    void Allocate210220(Buffer210220*, std::size_t, unsigned);
    void Release210220(Buffer210220*);
    extern int (*g_copy210220)(char*, std::size_t, const char*);
}

void Function210220(Buffer210220* buffer, unsigned capacity);  // compared: 0x210220
