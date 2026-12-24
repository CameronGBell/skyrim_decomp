// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond6b140, Refd6b140, Paird6b140, unknown, countFlags, first, second, flags, Released6b140, Dropd6b140: GUESS(low)
#pragma once

struct Refd6b140 {
    char unknown[16];
    unsigned countFlags;
};

struct Paird6b140 {
    char unknown[16];
    Refd6b140* first;
    Refd6b140* second;
    unsigned char flags;
};

extern "C" void Released6b140(Refd6b140*);

void Functiond6b140(Paird6b140* pair);
