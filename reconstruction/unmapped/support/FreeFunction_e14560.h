// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione14560, Queuee14560, Polle14560, Appende14560, event, unknown, count: GUESS(low)
#pragma once

#include <atomic>

struct Queuee14560 {
    void* event;
    unsigned unknown;
    std::atomic<unsigned> count;
};

extern "C" __declspec(dllimport) unsigned Polle14560(void* event, unsigned timeout);
extern "C" void Appende14560(Queuee14560* queue, void* item);

bool Functione14560(Queuee14560* queue, void* item);
