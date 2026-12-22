// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Source_105ca70, unknown, index, Context_105ca70, source, Override_105ca70, FindOverride_105ca70, g_values_105ca70, Function105ca70: GUESS(low)
#pragma once

struct Source_105ca70 {
    unsigned char unknown[0x21A];
    unsigned char index;
};

struct Context_105ca70 {
    unsigned char unknown[0x10];
    Source_105ca70* source;
};

struct Override_105ca70 {
    unsigned char unknown[0xCA];
    unsigned char index;
};

extern "C" Override_105ca70* FindOverride_105ca70(Source_105ca70*);
extern "C" const float g_values_105ca70[];

float Function105ca70(Context_105ca70* context);
