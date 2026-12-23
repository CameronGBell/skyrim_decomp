// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5a99f0, Entry5a99f0, Control5a99f0, Handle5a99f0, Reject5a99f0, prefix, kind, Destroy, Dispose, strong, weak, entry, control: GUESS(low)
#pragma once

#include <intrin.h>

struct Entry5a99f0 {
    unsigned char prefix[0x18];
    unsigned kind;
};

struct Control5a99f0 {
    virtual void Destroy() = 0;
    virtual void Dispose() = 0;
    long strong;
    long weak;
};

struct Handle5a99f0 {
    Entry5a99f0* entry;
    Control5a99f0* control;
};

void Reject5a99f0(Handle5a99f0* handle, unsigned kind);

bool Function5a99f0(Handle5a99f0* handle);
