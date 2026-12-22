// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb3cb0, Ownerdb3cb0, Entrydb3cb0, destination, value, references, Acquiredb3cb0, Assigndb3cb0, Releasedb3cb0: GUESS(low)
#pragma once

struct Ownerdb3cb0 {
    unsigned char unknown00[0x68];
    void* destination;
};

struct Entrydb3cb0 {
    void* value;
    unsigned char unknown08[8];
    unsigned references;
};

extern "C" {
    void Acquiredb3cb0(void*, Entrydb3cb0**, void*, int, bool);
    void Assigndb3cb0(void**, void*);
    void Releasedb3cb0(Entrydb3cb0*);
}

void Functiondb3cb0(Ownerdb3cb0* owner, void* key, void* source);
