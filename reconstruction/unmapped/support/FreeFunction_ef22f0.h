// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionef22f0, Recordef22f0, table, baseData, kind, reserved, first, second, payload, Initializeef22f0, g_tableef22f0: GUESS(low)
#pragma once

struct Recordef22f0
{
    const void* table;
    unsigned char baseData[0x148];
    unsigned char kind;
    unsigned char reserved[7];
    unsigned short first;
    unsigned short second;
    void* payload;
};

extern "C" void Initializeef22f0(Recordef22f0*, void*, void*);
extern "C" const void* const g_tableef22f0[];

Recordef22f0* Functionef22f0(Recordef22f0* record, void* a, void* b, unsigned second,
                             unsigned short first, void* payload);
