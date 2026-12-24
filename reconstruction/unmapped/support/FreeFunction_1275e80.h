// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1275e80, Input_1275e80, Context_1275e80, unknown, destination, Dispatch_1275e80: GUESS(low)
#pragma once

struct Input_1275e80 {
    unsigned char unknown[0x28];
    Input_1275e80(const Input_1275e80&);
    ~Input_1275e80();
};

struct Context_1275e80 {
    unsigned char unknown[0x150];
    unsigned char destination;
};

extern void Dispatch_1275e80(Context_1275e80*, Input_1275e80, void*, void*, void*);

void Function1275e80(Context_1275e80* context, Input_1275e80 input, void* first, void* second);
