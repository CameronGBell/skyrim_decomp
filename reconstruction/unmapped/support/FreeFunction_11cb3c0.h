// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11cb3c0, Source_11cb3c0, Result_11cb3c0, x, y, z, tag, unknown, flags, kind, scalar: GUESS(low)
#pragma once

struct Source_11cb3c0 {
    unsigned x, y, z, tag;
    unsigned char unknown[43];
    unsigned char flags;
};

struct Result_11cb3c0 {
    unsigned kind;
    unsigned x, y, z;
    unsigned scalar;
    unsigned tag;
};

void Function11cb3c0(const Source_11cb3c0* source, Result_11cb3c0* result);
