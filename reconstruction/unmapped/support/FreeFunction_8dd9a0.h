// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8dd9a0, Entry8dd9a0, Table8dd9a0, entries, x, y, z, unknown0C, link, unknown18, g_default8dd9a0: GUESS(low)
#pragma once

struct Entry8dd9a0
{
    float x;
    float y;
    float z;
    unsigned unknown0C;
    void* link;
    unsigned long long unknown18;
};

struct Table8dd9a0
{
    Entry8dd9a0* entries;
};

extern "C" float g_default8dd9a0[3];

void Function8dd9a0(Table8dd9a0* table, unsigned start, unsigned count);  // compared: 0x8dd9a0
