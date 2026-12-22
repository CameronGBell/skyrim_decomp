// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function208c60, Range208c60, prefix, upper, g_base208c60, g_extra208c60, g_pages208c60, SetRange208c60: GUESS(low)
#pragma once

struct Range208c60 {
    unsigned char prefix[0x60];
    float upper;
};

extern "C" {
    extern float g_base208c60;
    extern float g_extra208c60;
    extern unsigned g_pages208c60;
    void SetRange208c60(float, float, float, float);
}

void Function208c60(Range208c60* range);
