// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13487d0 Function13487d0
// Adapted bodies: none.
#include "FreeFunction_13487d0.h"

// Count both queues while holding each lock separately.
std::size_t Function13487d0(Pair_13487d0* pair)
{
    auto& left = pair->queues[0];
    Lock_13487d0(left.lock);
    const auto firstCount = left.last - left.first;
    Unlock_13487d0(left.lock);

    auto& right = pair->queues[1];
    Lock_13487d0(right.lock);
    const auto secondCount = right.last - right.first;
    Unlock_13487d0(right.lock);
    return firstCount + secondCount;
}
