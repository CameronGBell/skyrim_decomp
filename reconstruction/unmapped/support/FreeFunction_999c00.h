// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function999c00, Entry999c00, Object999c00, entries999c00, invalid999c00, flags, object, unknown, state: GUESS(low)
#pragma once

struct Object999c00
{
    void* unknown;
    unsigned state;
};

struct Entry999c00
{
    unsigned flags;
    Object999c00* object;
};

extern "C" Entry999c00 entries999c00[];
extern "C" unsigned invalid999c00;

bool Function999c00(const unsigned* handle);
