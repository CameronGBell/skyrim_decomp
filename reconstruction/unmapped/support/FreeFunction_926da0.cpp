// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x926da0 Function926da0
// Adapted bodies: none.
#include "FreeFunction_926da0.h"

// Order the two entries by their names.
int Function926da0(const void* const* left, const void* const* right)
{
    return std::strcmp(Name926da0(*left), Name926da0(*right));
}
