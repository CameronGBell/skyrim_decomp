// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13dd7a0 Function13dd7a0
// Adapted bodies: none.
#include "FreeFunction_13dd7a0.h"

// Compute the completed fraction, skipping the total lookup when nothing remains.
float Function13dd7a0(const State_13dd7a0* state)
{
    auto counter = state->counter.load(std::memory_order_relaxed);
    if (!state->remaining.load(std::memory_order_relaxed))
        return 1.0f;

    const float remaining = static_cast<float>(state->remaining.load(std::memory_order_relaxed));
    return 1.0f - remaining / static_cast<float>(counter->table->total(counter));
}
