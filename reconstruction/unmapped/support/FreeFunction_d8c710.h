// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond8c710, Object_d8c710, Part_d8c710, Source_d8c710, table, unknown, part, tail, resource, initBase_d8c710, g_primary_d8c710, g_secondary_d8c710, lookup_d8c710, attach_d8c710: GUESS(low)
#pragma once

struct Part_d8c710 {
    const void* table;
    unsigned char unknown[0x40];
};

struct Object_d8c710 {
    const void* table;
    unsigned char unknown[0x18];
    Part_d8c710 part;
    void* tail[2];
};

struct Source_d8c710 {
    unsigned char unknown[0xf0];
    void* resource;
};

extern "C" {
extern const void* const g_primary_d8c710[];
extern const void* const g_secondary_d8c710[];
void initBase_d8c710(Object_d8c710*, Source_d8c710*);
void* lookup_d8c710(void*, unsigned);
void attach_d8c710(Part_d8c710*, void**, void*);
}

extern "C" Object_d8c710* Functiond8c710(Object_d8c710* object, Source_d8c710* source);  // compared: 0xd8c710
