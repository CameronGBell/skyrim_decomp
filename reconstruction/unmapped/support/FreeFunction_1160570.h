// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1160570, Allocator_1160570, Context_1160570, Buffers_1160570, g_slot_1160570, g_lookup_1160570, releaseBuffer_1160570, reserved, allocator, first, second, release_1160570, unused0_1160570, unused1_1160570: GUESS(low)
#pragma once

struct Allocator_1160570
{
    virtual void unused0_1160570() = 0;
    virtual void unused1_1160570() = 0;
    virtual void release_1160570(void* buffer, unsigned bytes) = 0;
};

struct Context_1160570
{
    unsigned char reserved[80];
    Allocator_1160570* allocator;
};

struct Buffers_1160570
{
    void* first;
    void* second;
};

extern unsigned g_slot_1160570;
extern Context_1160570* (*g_lookup_1160570)(unsigned);

void Function1160570(Buffers_1160570* buffers, int count);
