// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// vector, Buffer5ae070, unknown, items, Function5ae070, buffer, release: GUESS(low)
#pragma once

#include <vector>

struct Buffer5ae070 {
    void* unknown;
    std::vector<void*> items;
};

void Function5ae070(Buffer5ae070* buffer, bool release);
