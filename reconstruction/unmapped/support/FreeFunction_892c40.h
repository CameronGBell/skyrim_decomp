// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function892c40, Record_892c40, Context_892c40, resolve_892c40, base, offset, unknown, current: GUESS(low)
#pragma once

#include <cstdint>

struct Record_892c40 {
    std::uintptr_t* base;
    unsigned offset;
    unsigned unknown;
};

struct Context_892c40 {
    unsigned char unknown[0x128];
    Record_892c40 current;
};

extern "C" Record_892c40* resolve_892c40(Context_892c40*, Record_892c40*, unsigned);

void Function892c40(void*, Context_892c40* context);
