// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xdeda30 Functiondeda30
// CI hash: 0xdeda30 ?Functiondeda30@@YAPEAURect_deda30@@PEAUGrid_deea00@@PEAU1@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_deda30.h"

namespace
{
    // Take the lower bound of four coordinates.
    inline float MinCorner(float a, float b, float c, float d)
    {
        if (b < a) {
            a = b;
        }
        if (c < a) {
            a = c;
        }
        return d < a ? d : a;
    }

    // Take the upper bound of four coordinates.
    inline float MaxCorner(float a, float b, float c, float d)
    {
        if (b > a) {
            a = b;
        }
        if (c > a) {
            a = c;
        }
        return d > a ? d : a;
    }
}

// Bound the transformed rectangle by the extremes of its four corners.
Rect_deda30* Functiondeda30(Grid_deea00* a_grid, Rect_deda30* a_out, const Rect_deda30* a_rect)
{
    float x1 = a_rect->left;
    float y1 = a_rect->top;
    float x2 = a_rect->right;
    float y2 = a_rect->top;
    float x3 = a_rect->right;
    float y3 = a_rect->bottom;
    float x4 = a_rect->left;
    float y4 = a_rect->bottom;
    TransformPoint_deefe0(a_grid, &x1, &y1);
    TransformPoint_deefe0(a_grid, &x2, &y2);
    TransformPoint_deefe0(a_grid, &x3, &y3);
    TransformPoint_deefe0(a_grid, &x4, &y4);
    a_out->left = MinCorner(x1, x2, x3, x4);
    a_out->top = MinCorner(y1, y2, y3, y4);
    a_out->right = MaxCorner(x1, x2, x3, x4);
    a_out->bottom = MaxCorner(y1, y2, y3, y4);
    return a_out;
}
