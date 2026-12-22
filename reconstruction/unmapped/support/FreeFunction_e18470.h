// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione18470, Value_e18470, Entry_e18470, Source_e18470, Retain_e18470, Release_e18470, kind, resource, key, value: GUESS(low)
#pragma once

struct Value_e18470 {
    unsigned kind;
    void* resource;
};

struct Entry_e18470 {
    unsigned key;
    Value_e18470 value;
};

struct Source_e18470 {
    const unsigned* key;
    const Value_e18470* value;
};

extern "C" void Retain_e18470(void*);
extern "C" void Release_e18470(void*);

void Functione18470(Entry_e18470* entry, const Source_e18470* source);
