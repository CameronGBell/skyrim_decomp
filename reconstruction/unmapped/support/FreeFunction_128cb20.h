// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function128cb20, Object128cb20, Handle128cb20, table, object, release, allocate128cb20, initialize128cb20, table128cb20, release128cb20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Object128cb20 {
    const void* table;
    unsigned char storage[0x6d0];
};

struct Handle128cb20 {
    Object128cb20* object;
    void (*release)(Object128cb20*);
};

extern "C" {
extern Object128cb20* (*allocate128cb20)(std::size_t);
void initialize128cb20(Object128cb20*, void*);
extern const void* const table128cb20[];
void release128cb20(Object128cb20*);
}

Handle128cb20* Function128cb20(void* source, Handle128cb20* result);
