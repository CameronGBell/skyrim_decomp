// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionda47c0, Object_da47c0, Part_da47c0, Source_da47c0, table, unknown, part, tail, resource, initBase_da47c0, g_primary_da47c0, g_secondary_da47c0, lookup_da47c0, attach_da47c0, initTail_da47c0: GUESS(low)
#pragma once

struct Part_da47c0 {
    const void* table;
    unsigned char unknown[0x40];
};

struct Object_da47c0 {
    const void* table;
    unsigned char unknown[0x18];
    Part_da47c0 part;
    unsigned char tail[1];
};

struct Source_da47c0 {
    unsigned char unknown[0xf0];
    void* resource;
};

extern "C" {
extern const void* const g_primary_da47c0[];
extern const void* const g_secondary_da47c0[];
void initBase_da47c0(Object_da47c0*, Source_da47c0*);
void initTail_da47c0(void*);
void* lookup_da47c0(void*, unsigned);
void attach_da47c0(Part_da47c0*, void**, void*);
}

extern "C" Object_da47c0* Functionda47c0(Object_da47c0* object, Source_da47c0* source);  // compared: 0xda47c0
