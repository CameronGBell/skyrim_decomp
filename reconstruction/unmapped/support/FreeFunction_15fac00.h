// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15fac00, Context_15fac00, Methods_15fac00, slots, apply, methods, unknown, axis: GUESS(low)
#pragma once

struct Context_15fac00;

struct Methods_15fac00 {
    void* slots[16];
    void (*apply)(Context_15fac00*, void*, float, float, int, int, int);
};

struct Context_15fac00 {
    const Methods_15fac00* methods;
    unsigned char unknown[0x70];
    int axis;
};

void Function15fac00(Context_15fac00* context, void* target, int amount);
