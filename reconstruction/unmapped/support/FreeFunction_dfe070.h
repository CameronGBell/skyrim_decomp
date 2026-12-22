// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Allocator_dfe070, Operations_dfe070, unknown, requestWords, size, flags, reserved, release, data, operations, Buffer_dfe070, words, g_allocator_dfe070, Functiondfe070, buffer, count: GUESS(low)
#pragma once

struct Allocator_dfe070;

struct Operations_dfe070 {
    void* unknown[10];
    unsigned* (*requestWords)(Allocator_dfe070*, unsigned long long size, unsigned flags);
    void* reserved;
    void (*release)(Allocator_dfe070*, unsigned* data);
};

struct Allocator_dfe070 {
    Operations_dfe070* operations;
};

struct Buffer_dfe070 {
    void* unknown;
    unsigned* words;
};

extern "C" Allocator_dfe070* g_allocator_dfe070;

void Functiondfe070(Buffer_dfe070* buffer, unsigned count);
