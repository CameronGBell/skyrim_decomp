// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6bbe0, Surface_e6bbe0, format, width, height, pitch, pixels: GUESS(low)
#pragma once

struct Surface_e6bbe0 {
    int format;
    unsigned width;
    unsigned height;
    unsigned pitch;
    unsigned char* pixels;
};

void Functione6bbe0(Surface_e6bbe0* surface, int x, int y, unsigned color);  // compared: 0xe6bbe0
