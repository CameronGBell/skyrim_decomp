// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12482a0, Point12482a0, start, end, x, y, z, Path12482a0, unknown, state, Result12482a0, storage, Trace12482a0: GUESS(low)
#pragma once

struct Point12482a0 {
    float x, y, z;
};

struct Path12482a0 {
    Point12482a0 start;
    Point12482a0 end;
    unsigned char unknown[0x88];
    unsigned state;
};

struct Result12482a0 {
    unsigned char storage[32];
};

extern "C" unsigned Trace12482a0(Path12482a0*, void*, const Point12482a0*, bool, Result12482a0*);

bool Function12482a0(Path12482a0* path, void* context);
