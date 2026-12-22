// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x137b6e0 Function137b6e0
// Adapted bodies: none.
#include "FreeFunction_137b6e0.h"

// Return the completed fraction, treating an unknown total as pending while work remains.
float Function137b6e0(const Progress137b6e0* progress)
{
    if (progress->total == ~0ULL && progress->remaining)
        return 0.0f;
    if (!progress->remaining)
        return 1.0f;
    return 1.0f - static_cast<float>(progress->remaining) / static_cast<float>(progress->total);
}
