// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15fa300, Bounds15fa300, left, top, right, bottom, Height15fa300, Width15fa300: GUESS(low)
#pragma once

struct Bounds15fa300 {
    float left, top, right, bottom;
};

float Height15fa300(void* source);
float Width15fa300(void* source);

Bounds15fa300* Function15fa300(void* source, Bounds15fa300* bounds);  // compared: 0x15fa300
