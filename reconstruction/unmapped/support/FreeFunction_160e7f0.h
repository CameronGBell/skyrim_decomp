// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function160e7f0, Links160e7f0, Release160e7f0, Setup160e7f0, links, unknown, values, range, scale, offsetX, offsetY, offsetZ, offsetW, first, last, end, mode, reserved, index: GUESS(low)
#pragma once

struct Links160e7f0;
extern "C" void Release160e7f0(Links160e7f0*);

struct Links160e7f0 {
    void* first;
    void* last;
    void* end;

    inline ~Links160e7f0() { Release160e7f0(this); }
};

struct Function160e7f0 {
    unsigned unknown;
    float values[2];
    float range;
    float scale;
    float offsetX;
    float offsetY;
    float offsetZ;
    float offsetW;
    Links160e7f0 links;
    unsigned char mode;
    unsigned char reserved[15];
    unsigned index;

    Function160e7f0(void* source, unsigned id, unsigned char flag);
};

void Setup160e7f0(Function160e7f0*, void* source);
