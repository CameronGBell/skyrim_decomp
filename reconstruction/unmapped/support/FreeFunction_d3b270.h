// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond3b270, Listd3b270, items, count, Resized3b270, Released3b270: GUESS(low)
#pragma once

#include <cstddef>
#include <cstring>

struct Listd3b270 {
    void** items;
    std::size_t count;
};

extern "C" void Resized3b270(Listd3b270*, std::size_t);
extern "C" void Released3b270(void*);

void Functiond3b270(Listd3b270* list, std::size_t index);
