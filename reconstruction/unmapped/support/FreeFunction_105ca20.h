// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function105ca20, Override105ca20, Source105ca20, Context105ca20, prefix, index, source, FindOverride105ca20, g_values105ca20: GUESS(low)
#pragma once

struct Override105ca20
{
    unsigned char prefix[0xcb];
    unsigned char index;
};

struct Source105ca20
{
    unsigned char prefix[0x21b];
    unsigned char index;
};

struct Context105ca20
{
    unsigned char prefix[0x10];
    Source105ca20* source;
};

extern "C" Override105ca20* FindOverride105ca20(Source105ca20*);
extern "C" const float g_values105ca20[];

float Function105ca20(const Context105ca20* context);
