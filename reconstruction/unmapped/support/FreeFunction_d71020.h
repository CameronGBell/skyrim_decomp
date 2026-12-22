// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond71020, Viewd71020, Cached71020, text, length, unknown, ready, gap, flags, value, g_true_d71020, g_false_d71020: GUESS(low)
#pragma once

struct Viewd71020
{
    Viewd71020(const char* data, unsigned long long size) : text(data), length(size) {}

    const char* text;
    unsigned long long length;
};

struct Cached71020
{
    unsigned char unknown[16];
    bool ready;
    unsigned char gap[7];
    unsigned char flags;
    Viewd71020 value;
};

extern "C" {
    extern const char g_true_d71020[];
    extern const char g_false_d71020[];
}

void Functiond71020(Cached71020& cache);
