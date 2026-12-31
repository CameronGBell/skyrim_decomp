// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Rect_deda30, left, top, right, bottom, Functiondeda30, a_grid, a_out, a_rect: GUESS(low); transform the four corners and take extrema
// x1, x2, x3, x4, y1, y2, y3, y4, MinCorner, MaxCorner, a, b, c, d: GUESS(low); corner coordinates
#pragma once

#include "FreeFunction_deea00.h"

struct Rect_deda30
{
    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

Rect_deda30* Functiondeda30(Grid_deea00* a_grid, Rect_deda30* a_out, const Rect_deda30* a_rect);
