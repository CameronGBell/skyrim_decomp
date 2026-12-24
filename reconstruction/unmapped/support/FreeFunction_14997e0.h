// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14997e0, Pair14997e0, Source14997e0, Clear14997e0, value, tag, values, tags: GUESS(low)
#pragma once

struct Pair14997e0 {
    double value;
    void* tag;
};

struct Source14997e0 {
    double values[6];
    void* tags[7];
};

extern "C" void Clear14997e0(Pair14997e0*);

void Function14997e0(Pair14997e0* out, const Source14997e0* source, unsigned index);  // compared: 0x14997e0
