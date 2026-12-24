// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionff1ef0, Point_ff1ef0, x, y, z, Submit_ff1ef0: GUESS(low)
#pragma once

struct Point_ff1ef0
{
    float x;
    float y;
    float z;
};

void Submit_ff1ef0(const Point_ff1ef0&, const Point_ff1ef0&, float, float,
                   float, float, void*, void*);

void Functionff1ef0(const Point_ff1ef0& center, float radius, void* context);
