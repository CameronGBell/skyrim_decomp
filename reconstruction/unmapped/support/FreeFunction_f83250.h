// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Samples_f83250, unknown, base, format, stride, Track_f83250, samples, Point_f83250, x, y, z, Blend_f83250, Blenders_f83250, Functionf83250, track, output, first, second, weight: GUESS(low)
#pragma once

struct Samples_f83250
{
    unsigned char unknown[24];
    unsigned long long base;
    int format;
    unsigned char stride;
};

struct Track_f83250
{
    unsigned char unknown[88];
    Samples_f83250* samples;
};

struct Point_f83250
{
    float x, y, z;
};

typedef void (*Blend_f83250)(float, unsigned long long, unsigned long long, Point_f83250*);
extern "C" Blend_f83250 Blenders_f83250[];

extern "C" Point_f83250* Functionf83250(Track_f83250* track, Point_f83250* output, unsigned first, unsigned second, float weight);
