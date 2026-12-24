// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// prefixd27de0, Functiond27de0, Tabled27de0, slotsd27de0, indexd27de0, Findd27de0, Populated27de0: GUESS(low)
#pragma once

#include <cstdint>

struct Tabled27de0 {
    void* prefixd27de0[2];
    void* slotsd27de0[158];
    std::uint64_t indexd27de0;
};

extern "C" void** Findd27de0(std::uint64_t* index, int* key);
extern "C" void Populated27de0(Tabled27de0* table, void** slot);

void* Functiond27de0(Tabled27de0* table, int key);
