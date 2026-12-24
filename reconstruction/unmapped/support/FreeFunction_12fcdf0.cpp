// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12fcdf0 Function12fcdf0
// Adapted bodies: none.
#include "FreeFunction_12fcdf0.h"

// Check each range for emptiness under its own lock.
bool Function12fcdf0(Pair_12fcdf0* pair)
{
    return pair->left.empty_12fcdf0() && pair->right.empty_12fcdf0();
}
