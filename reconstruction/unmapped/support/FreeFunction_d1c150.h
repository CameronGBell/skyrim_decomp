// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1c150, Counterd1c150, unknown, refs, Bindingd1c150, resource, value, flags, Entryd1c150, key, owner, binding, Bindd1c150, dest, source: GUESS(low)
#pragma once

struct Counterd1c150 {
    char unknown[16];
    unsigned refs;
};

struct Bindingd1c150 {
    Counterd1c150* resource;
    void* value;
    unsigned char flags;
};

struct Entryd1c150 {
    void* key;
    Counterd1c150* owner;
    Bindingd1c150 binding;
};

void Bindd1c150(Bindingd1c150*, void*, unsigned char);

Entryd1c150* Functiond1c150(Entryd1c150* dest, const Entryd1c150* source);
