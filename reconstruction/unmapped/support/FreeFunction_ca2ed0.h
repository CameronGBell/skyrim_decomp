// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionca2ed0, Nodeca2ed0, unknown00, children, count: GUESS(low)
#pragma once

struct Nodeca2ed0
{
    unsigned char unknown00[0x40];
    Nodeca2ed0** children;
    int count;
};

int Functionca2ed0(const Nodeca2ed0* node);
