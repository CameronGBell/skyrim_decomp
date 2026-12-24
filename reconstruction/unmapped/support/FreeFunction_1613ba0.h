// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1613ba0, Grid1613ba0, View1613ba0, unknown, first, last, reserved, column, row, grid, context, Select1613ba0: GUESS(low)
#pragma once

struct Grid1613ba0 {
    unsigned char unknown[0x58];
    void** first;
    void** last;
    unsigned char reserved[12];
    int column;
    int row;
};

struct View1613ba0 {
    unsigned char unknown[0x68];
    Grid1613ba0* grid;
    unsigned char reserved[16];
    unsigned char context;
};

void Select1613ba0(Grid1613ba0* grid, void* context, int index);

void Function1613ba0(View1613ba0* view);
