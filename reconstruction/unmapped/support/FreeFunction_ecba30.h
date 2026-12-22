// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionecba30, Stream_ecba30, View_ecba30, Slots_ecba30, slots, reserved, transfer, flags, stream, base, buffer: GUESS(low)
#pragma once

struct Stream_ecba30
{
    struct Slots_ecba30
    {
        void* reserved[7];
        int (*transfer)(Stream_ecba30*, void*, unsigned long long, unsigned long long);
    };
    Slots_ecba30* slots;
    unsigned char reserved[8];
    unsigned char flags;
};

struct View_ecba30
{
    unsigned char reserved[32];
    Stream_ecba30* stream;
    unsigned base;
    void* buffer;
};

int Functionecba30(View_ecba30* view, void* buffer, unsigned long long size, unsigned long long offset);
