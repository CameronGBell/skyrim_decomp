// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione651e0, Buffer_e651e0, Manager_e651e0, Operations_e651e0, prefix, capacity, data, reserved, release, unused, requestStorage, ops, manager_e651e0: GUESS(low)
#pragma once

#include <cstddef>

struct Buffer_e651e0 {
    unsigned char prefix[0x99];
    unsigned char capacity;
    void* data;
};

struct Manager_e651e0;
struct Operations_e651e0 {
    void* reserved[12];
    void (*release)(Manager_e651e0*, void*);
    void* unused;
    void* (*requestStorage)(Manager_e651e0*, Buffer_e651e0*, std::size_t, unsigned);
};

struct Manager_e651e0 {
    Operations_e651e0* ops;
};

extern "C" Manager_e651e0* manager_e651e0;

void Functione651e0(Buffer_e651e0* buffer, unsigned capacity);
