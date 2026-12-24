// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionda7eb0, Objectda7eb0, Linkda7eb0, Sourceda7eb0, ops, storage, link, owner, primaryOpsda7eb0, linkOpsda7eb0, descriptorda7eb0, initializeda7eb0, lookupda7eb0, attachda7eb0, configureda7eb0: GUESS(low)
#pragma once

struct Linkda7eb0 {
    const void* ops;
};

struct Objectda7eb0 {
    const void* ops;
    unsigned char storage[24];
    Linkda7eb0 link;
};

struct Sourceda7eb0 {
    unsigned char storage[0xf0];
    void* owner;
};

extern const void* const primaryOpsda7eb0[];
extern const void* const linkOpsda7eb0[];
extern const unsigned char descriptorda7eb0[];
void initializeda7eb0(Objectda7eb0*);
void* lookupda7eb0(void*, unsigned);
void attachda7eb0(Linkda7eb0*, void**, void*);
void configureda7eb0(Objectda7eb0*, void**, const void*);

Objectda7eb0* Functionda7eb0(Objectda7eb0* object, Sourceda7eb0* source);
