// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13c00c0, Record13c00c0, Fields13c00c0, Initialize13c00c0, fields, values, unknown20, g_allocate13c00c0: GUESS(low)
#pragma once

#include <new>

extern "C" void* (*g_allocate13c00c0)(size_t);
struct Record13c00c0;
void Initialize13c00c0(Record13c00c0*, void*);

struct Fields13c00c0
{
    void* values[4];
    ~Fields13c00c0();
};

struct Record13c00c0
{
    Fields13c00c0 fields;
    unsigned char unknown20[0x2A0];

    explicit Record13c00c0(void* source) : fields{}
    {
        Initialize13c00c0(this, source);
    }
};

Record13c00c0* Function13c00c0(void* const* source);  // compared: 0x13c00c0
