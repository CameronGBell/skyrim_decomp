// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1404510, Batch1404510, Item1404510, first, last, reserved, count, items, storage, clearItem1404510, clearBatch1404510: GUESS(low)
#pragma once

#include <cstdint>

struct Item1404510 {
    unsigned char storage[0x5a8];
};

struct Batch1404510 {
    void* first;
    void* last;
    std::uint64_t reserved;
    std::uint64_t count;
    Item1404510 items[1];
};

extern "C" void clearItem1404510(Item1404510*);
extern "C" void clearBatch1404510(Batch1404510*);

void Function1404510(Batch1404510* batch);
