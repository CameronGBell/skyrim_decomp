// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1388e30, Stream_1388e30, unknown, file, Tell_1388e30, Seek_1388e30: GUESS(low)
#pragma once

struct Stream_1388e30
{
    unsigned char unknown[24];
    void* file;
};

extern "C" {
    extern long (*const Tell_1388e30)(void*);
    extern int (*const Seek_1388e30)(void*, long, int);
}

long Function1388e30(Stream_1388e30* stream);
