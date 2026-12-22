// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1608bd0, Settings1608bd0, prefix, value, gap, cache, Release1608bd0: GUESS(low)
#pragma once

struct Settings1608bd0 {
    unsigned char prefix[0xA8];
    float value;
    unsigned char gap[0x2C];
    void* cache;
};

extern "C" void Release1608bd0(void* cache);

void Function1608bd0(Settings1608bd0* settings);  // compared: 0x1608bd0
