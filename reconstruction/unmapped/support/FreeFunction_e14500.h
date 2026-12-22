// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione14500, Queuee14500, Iteme14500, handle, state, count, queue, polle14500, enqueuee14500: GUESS(low)
#pragma once

#include <atomic>

struct Queuee14500 {
    void* handle;
    unsigned state;
    std::atomic<unsigned> count;
};

struct Iteme14500 {
    unsigned char state[32];
    Queuee14500* queue;
};

extern "C" unsigned (*polle14500)(void* handle, unsigned timeout);
extern "C" void enqueuee14500(Queuee14500* queue, Iteme14500* item);

bool Functione14500(Iteme14500* item);
