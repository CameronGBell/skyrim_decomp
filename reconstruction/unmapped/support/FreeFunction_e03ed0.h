// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione03ed0, Allocator_e03ed0, Operations_e03ed0, Object_e03ed0, g_table_e03ed0, g_allocator_e03ed0, DestroyBase_e03ed0, FreeSized_e03ed0, unknown, release, operations, table, buffer, tail: GUESS(low)
#pragma once

struct Allocator_e03ed0;
struct Operations_e03ed0 {
    void* unknown[12];
    void (*release)(Allocator_e03ed0*, void*);
};

struct Allocator_e03ed0 {
    Operations_e03ed0* operations;
};

struct Object_e03ed0 {
    const void* table;
    void* unknown[2];
    void* buffer;
    void* tail;
};

extern const void* g_table_e03ed0[];
extern Allocator_e03ed0* g_allocator_e03ed0;
void DestroyBase_e03ed0(Object_e03ed0* object);
void FreeSized_e03ed0(Object_e03ed0* object, unsigned size);

Object_e03ed0* Functione03ed0(Object_e03ed0* object, unsigned flags);
