// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione7a9e0, Iteme7a9e0, storage, Arraye7a9e0, items, count, resizee7a9e0, constructe7a9e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Iteme7a9e0 {
    std::uint64_t storage[4];
};

struct Arraye7a9e0 {
    Iteme7a9e0* items;
    std::size_t count;
};

extern "C" void resizee7a9e0(Arraye7a9e0*, Arraye7a9e0*, std::size_t);
extern "C" void constructe7a9e0(Iteme7a9e0*);

void Functione7a9e0(Arraye7a9e0* array, std::size_t size);
