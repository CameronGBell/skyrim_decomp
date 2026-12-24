// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona87ee0, Sourcea87ee0, unknown, data, extent: GUESS(low)
#pragma once

#include <new>
#include <string>

struct Sourcea87ee0
{
    unsigned char unknown[32];
    const char* data;
    unsigned extent;
};

std::string* Functiona87ee0(const Sourcea87ee0* const* source, std::string* output);
