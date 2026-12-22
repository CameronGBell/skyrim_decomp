// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function135b0f0, Element135b0f0, storage, Block135b0f0, elements, g_allocator135b0f0, g_release135b0f0: GUESS(low)
#pragma once

extern void* g_allocator135b0f0;
extern void (*g_release135b0f0)(void*);

struct Element135b0f0
{
    unsigned char storage[24];
    ~Element135b0f0();
};

struct Block135b0f0
{
    Element135b0f0 elements[12];
};

void Function135b0f0(Block135b0f0* block);
