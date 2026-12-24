// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3f790, Object_d3f790, DerivedTable_d3f790, BaseTable_d3f790, Release_d3f790, FreeResource_d3f790, DestroyChild_d3f790, table, unknown, child, resource, first, unknown38, second: GUESS(low)
#pragma once

struct Object_d3f790 {
    const void* table;
    unsigned char unknown[0x18];
    void* child;
    void* resource;
    void* first;
    void* unknown38;
    void* second;
};

extern "C" {
extern const unsigned char DerivedTable_d3f790[];
extern const unsigned char BaseTable_d3f790[];
void Release_d3f790(void*);
void FreeResource_d3f790(void*);
void DestroyChild_d3f790(void*, unsigned);
}

void Functiond3f790(Object_d3f790* object);  // compared: 0xd3f790
