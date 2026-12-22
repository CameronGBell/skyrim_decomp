// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c19f0, Source_15c19f0, text, Buffer_15c19f0, begin, end, limit, g_empty_15c19f0, Insert_15c19f0: GUESS(low)
#pragma once

struct Source_15c19f0 {
    unsigned char unknown[0x80];
    const char* text;
};

struct Buffer_15c19f0 {
    const char** begin;
    const char** end;
    const char** limit;
};

extern const char g_empty_15c19f0[];
extern void Insert_15c19f0(Buffer_15c19f0*, const char**, const char**);

void Function15c19f0(const Source_15c19f0* source, Buffer_15c19f0* buffer);
