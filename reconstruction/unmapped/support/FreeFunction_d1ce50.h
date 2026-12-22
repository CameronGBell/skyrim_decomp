// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1ce50, Object_d1ce50, Entry_d1ce50, Source_d1ce50, Release_d1ce50, unknown, countFlags, key, value: GUESS(low)
#pragma once

struct Object_d1ce50 {
    unsigned char unknown[16];
    unsigned countFlags;
};

struct Entry_d1ce50 {
    unsigned key;
    Object_d1ce50* value;
};

struct Source_d1ce50 {
    const unsigned* key;
    Object_d1ce50* const* value;
};

extern "C" void Release_d1ce50(Object_d1ce50* object);
void Functiond1ce50(Entry_d1ce50* entry, const Source_d1ce50* source);
