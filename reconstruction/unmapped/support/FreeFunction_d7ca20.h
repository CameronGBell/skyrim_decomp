// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond7ca20, Value_d7ca20, kind, object, Entry_d7ca20, key, value, Source_d7ca20, retain_d7ca20, release_d7ca20: GUESS(low)
#pragma once

struct Value_d7ca20 {
    unsigned kind;
    void* object;
};

struct Entry_d7ca20 {
    unsigned key;
    Value_d7ca20 value;
};

struct Source_d7ca20 {
    const unsigned* key;
    const Value_d7ca20* value;
};

extern "C" void retain_d7ca20(void* object);
extern "C" void release_d7ca20(void* object);

void Functiond7ca20(Entry_d7ca20* entry, const Source_d7ca20* source);
