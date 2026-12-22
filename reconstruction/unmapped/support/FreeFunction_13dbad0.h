// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13dbad0, Object_13dbad0, table, unknown, pending, Init_13dbad0, g_table_13dbad0: GUESS(low)
#pragma once

struct Object_13dbad0 {
    const void* table;
    unsigned char unknown[0x21fb0];
    void* pending;
};

extern "C" const void* const g_table_13dbad0[];
extern "C" void Init_13dbad0(Object_13dbad0*, void*, unsigned short, void*, unsigned, bool, bool, bool);

Object_13dbad0* Function13dbad0(Object_13dbad0* object, unsigned count, void* data,
                                unsigned short index, void* context, bool enabled);
