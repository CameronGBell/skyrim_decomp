// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7f1f60, Choices7f1f60, entries, weights, total, count, GetGenerator7f1f60, Draw7f1f60: GUESS(low)
#pragma once

struct Choices7f1f60 {
    void* entries[6];
    unsigned weights[6];
    unsigned total;
    unsigned count;
};

extern "C" void* GetGenerator7f1f60();
extern "C" unsigned Draw7f1f60(void* generator, unsigned limit);

extern "C" void* Function7f1f60(const Choices7f1f60* choices);
