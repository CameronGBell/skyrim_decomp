// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11960a0, Stream11960a0, Handle11960a0, unknown, blocked, position, stream, Seek11960a0: GUESS(low)
#pragma once

#include <cstdint>

struct Stream11960a0 {
    char unknown[0x6c];
    unsigned blocked;
    unsigned position;
};

struct Handle11960a0 {
    char unknown[0x10];
    Stream11960a0* stream;
};

extern "C" void Seek11960a0(Stream11960a0*, unsigned);

int Function11960a0(Handle11960a0* handle, unsigned offset, unsigned origin);
