// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf718f0, Bufferf718f0, unknown, count, data, kind, width, g_widthsf718f0: GUESS(low)
#pragma once

struct Bufferf718f0
{
    unsigned char unknown[0x10];
    unsigned count;
    void* data;
    int kind;
    unsigned char width;
};

extern const unsigned char g_widthsf718f0[];

void Functionf718f0(Bufferf718f0* buffer, void* data, unsigned count, int kind);
