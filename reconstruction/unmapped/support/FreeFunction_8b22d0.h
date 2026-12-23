// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8b22d0, Record_8b22d0, Cursor_8b22d0, links, components, detail, data, unknown, offset, transferLink_8b22d0, transferDetail_8b22d0, transferBlock_8b22d0: GUESS(low)
#pragma once

#include <cstddef>

struct Record_8b22d0
{
    void* links[3];
    float components[3];
    unsigned detail;
};

struct Cursor_8b22d0
{
    unsigned char* data;
    unsigned char unknown[0x118];
    unsigned offset;
};

extern "C" void transferLink_8b22d0(void*, void*);
extern "C" void transferDetail_8b22d0(unsigned*, void*);
extern "C" void transferBlock_8b22d0(void*, void*, unsigned, unsigned, unsigned);

void Function8b22d0(void*, Cursor_8b22d0* cursor, void* stream);
