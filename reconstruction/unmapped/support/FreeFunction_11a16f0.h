// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a16f0, Handler_11a16f0, unknown, dispatch, reserved, flags, fallback_11a16f0: GUESS(low)
#pragma once

#include <cstdint>

struct Handler_11a16f0 {
    char unknown[0x108];
    void (*dispatch)(Handler_11a16f0*, const char*);
    char reserved[0x40];
    unsigned flags;
};

extern "C" void fallback_11a16f0(Handler_11a16f0*, const char*);

void Function11a16f0(Handler_11a16f0* handler, const char* text);
