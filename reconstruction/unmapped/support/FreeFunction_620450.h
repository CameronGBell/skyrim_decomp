// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function620450, Request620450, unknown620450, id620450, x620450, reserved620450, y620450, Lookup620450, Resolve620450, Select620450: GUESS(low)
#pragma once

#include <cstdint>

struct Request620450 {
    std::uint64_t unknown620450;
    unsigned id620450;
    short x620450;
    short reserved620450;
    short y620450;
};

extern "C" void* Lookup620450(unsigned);
extern "C" bool Resolve620450(void*, void**, void**);
extern "C" void* Select620450(void*, int, int);

bool Function620450(Request620450* request, void** result, void** source);
