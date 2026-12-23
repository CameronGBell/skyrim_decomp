// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6e81d0, Point_6e81d0, Owner_6e81d0, Source_6e81d0, prefix, source, x, y, z, Read_6e81d0, g_default_6e81d0: GUESS(low)
#pragma once

struct Point_6e81d0 {
    float x, y, z;
};

struct Source_6e81d0;
struct Owner_6e81d0 {
    unsigned char prefix[32];
    Source_6e81d0* source;
};

extern "C" {
    extern const Point_6e81d0 g_default_6e81d0;
    Point_6e81d0* Read_6e81d0(Source_6e81d0*, Point_6e81d0*);
}

Point_6e81d0* Function6e81d0(Owner_6e81d0* owner, Point_6e81d0* output);
