// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond76e10, Stated76e10, Resourced76e10, Resolved76e10, unknown, references, first, last, active, owner, context, resource, data, next, items, count, buffer, capacity, cursor, enabled, pending: GUESS(low)
#pragma once

#include <cstdint>

struct Resourced76e10 {
    char unknown[16];
    unsigned references;
};

struct Stated76e10 {
    void* first;
    void* last;
    bool active;
    void* owner;
    void* context;
    Resourced76e10* resource;
    void* data;
    void* next;
    void* items;
    unsigned count;
    void* buffer;
    unsigned capacity;
    void* cursor;
    bool enabled;
    bool pending;
};

extern "C" void* Resolved76e10(void*);

Stated76e10* Functiond76e10(Stated76e10* state, void* source, Resourced76e10* const* resource);
