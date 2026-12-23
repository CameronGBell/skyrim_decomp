// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function447b30, Object_447b30, Table_447b30, table, unknown, typeName, save, WriteFlag_447b30, WriteName_447b30: GUESS(low)
#pragma once

struct Object_447b30;
struct Table_447b30
{
    void* unknown[19];
    const char** (*typeName)(Object_447b30*);
    void (*save)(Object_447b30*, void*);
};

struct Object_447b30
{
    Table_447b30* table;
};

extern "C" void WriteFlag_447b30(void*, const bool*, unsigned, unsigned, unsigned);
extern "C" void WriteName_447b30(void*, const char*, unsigned);

void Function447b30(Object_447b30* object, void* stream);
