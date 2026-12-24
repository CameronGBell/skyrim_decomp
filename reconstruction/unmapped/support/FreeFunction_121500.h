// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function121500, Range121500, first, last, limit, g_range121500: GUESS(low)
#pragma once

#include <memory>

struct Range121500
{
    void** first;
    void** last;
    void** limit;
};

extern "C" Range121500 g_range121500;

void Function121500();
