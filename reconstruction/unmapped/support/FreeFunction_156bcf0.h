// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156bcf0, String156bcf0, Header156bcf0, Find156bcf0, length, data, value, needle, start, match, offset: GUESS(low)
#pragma once

struct Header156bcf0
{
    unsigned long long length;
};

struct String156bcf0
{
    const char* data;
};

extern "C" const char* Find156bcf0(const char*, const char*);

int Function156bcf0(const String156bcf0* value, const char* needle, unsigned start);
