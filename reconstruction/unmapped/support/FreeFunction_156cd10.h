// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156cd10, Text156cd10, data, Locate156cd10, Measure156cd10, Find156cd10, g_pattern156cd10: GUESS(low)
#pragma once

struct Text156cd10
{
    const char* data;
};

extern unsigned (*Measure156cd10)(const char*);
extern const char* (*Find156cd10)(const char*, const char*);
extern const char g_pattern156cd10[];

bool Function156cd10(Text156cd10* text, unsigned* result);
