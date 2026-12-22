// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdcdaf0 Functiondcdaf0
// Adapted bodies: none.
#include "FreeFunction_dcdaf0.h"

// Select the last index and check the resulting tail entry for kind seven.
void Functiondcdaf0(Stackdcdaf0* stack)
{
    auto& entries = stack->entries;
    Selectdcdaf0(&entries, entries.count - 1);
    stack->isSeven = entries.items[entries.count - 1]->kind.Kinddcdaf0() == 7;
}
