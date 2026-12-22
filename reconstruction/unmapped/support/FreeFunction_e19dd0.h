// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione19dd0, Array_e19dd0, Sample_e19dd0, reserved, samples, count, x, y, z, g_missing_e19dd0, g_default_e19dd0: GUESS(low)
#pragma once

struct Sample_e19dd0
{
    float x, y, z;
};

struct Array_e19dd0
{
    unsigned char reserved[0x50];
    Sample_e19dd0* samples;
    unsigned long long count;
};

extern "C" {
    extern unsigned char g_missing_e19dd0;
    extern const float g_default_e19dd0;
}

float Functione19dd0(const Array_e19dd0* array, unsigned index);
