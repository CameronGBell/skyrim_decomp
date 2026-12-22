// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2126b0, Input2126b0, Point2126b0, Options2126b0, reserved, id, position, x, y, z, values, g_options2126b0, Submit2126b0: GUESS(low)
#pragma once

struct Point2126b0 {
    float x, y, z;

    Point2126b0(const Point2126b0& other)
        : x(other.x), y(other.y), z(other.z) {}
};

struct Input2126b0 {
    void* reserved;
    unsigned id;
    Point2126b0 position;
};

struct Options2126b0 {
    float values[4];
};

extern "C" const Options2126b0 g_options2126b0;
extern "C" void* Submit2126b0(unsigned id, Point2126b0* position, Options2126b0* options);

void* Function2126b0(const Input2126b0* input);
