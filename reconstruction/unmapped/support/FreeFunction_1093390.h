// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1093390, Grid1093390, unknown, rows, columns, minimum, maximum, reserved, samples, offset: GUESS(low)
#pragma once

struct Grid1093390 {
    char unknown[16];
    int rows;
    int columns;
    float minimum;
    float maximum;
    char reserved[16];
    const float* samples;
    float offset;
};

void Function1093390(Grid1093390* grid);
