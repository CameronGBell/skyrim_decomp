// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond828b0, AllocatorD828b0, BufferD828b0, AllocateD828b0, operations, slots, allocator, prefix, unknown, data, size: GUESS(low)
#pragma once

#include <cstring>

struct AllocatorD828b0 {
    struct {
        void (*slots[10])();
        void* (*AllocateD828b0)(AllocatorD828b0*, std::size_t, unsigned);
    }* operations;
};

struct BufferD828b0 {
    unsigned char prefix[56];
    AllocatorD828b0* allocator;
    unsigned char unknown[136];
    void* data;
    unsigned size;
};

void Functiond828b0(BufferD828b0* buffer, const void* source, unsigned size);
