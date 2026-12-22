// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15de3f0, Progress15de3f0, prefix, source, unknown, check, context, mode, reserved, position, limit: GUESS(low)
#pragma once

struct Progress15de3f0 {
    unsigned char prefix[0x10];
    void* source;
    unsigned char unknown[8];
    int (*check)(void*);
    void* context;
    unsigned mode;
    unsigned char reserved[0x84];
    unsigned long long position;
    unsigned long long limit;
};

int Function15de3f0(Progress15de3f0* progress);
