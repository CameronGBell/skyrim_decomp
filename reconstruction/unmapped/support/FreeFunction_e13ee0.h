// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione13ee0, Queue_e13ee0, Link_e13ee0, unknown10, handle, unknown, count, queue, wait_e13ee0, enqueue_e13ee0: GUESS(low)
#pragma once

#include <atomic>

struct Queue_e13ee0
{
    void* handle;
    unsigned unknown;
    std::atomic<unsigned> count;
};

struct Link_e13ee0
{
    void* unknown;
    Queue_e13ee0* queue;
    void* unknown10;
};

static_assert(sizeof(Link_e13ee0) == 0x18, "Adjacent link stride");

extern "C" unsigned long (*wait_e13ee0)(void*, unsigned long);
extern "C" void enqueue_e13ee0(Queue_e13ee0*, Link_e13ee0&);

bool Functione13ee0(Link_e13ee0& link);
