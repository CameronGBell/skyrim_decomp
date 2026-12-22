// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1306210, Object1306210, Result1306210, Allocate1306210, Initialize1306210, Dispatch1306210, Destroy1306210, table, object, destroy: GUESS(low)
#pragma once

#include <cstddef>

struct Object1306210 {
    const void* table;
};

struct Result1306210 {
    Object1306210* object;
    void (*destroy)(Object1306210*);
};

extern void* (*Allocate1306210)(std::size_t size);
extern const void* const Dispatch1306210[];
void Initialize1306210(Object1306210* object, void* source);
void Destroy1306210(Object1306210* object);

Result1306210* Function1306210(void* source, Result1306210* result);
