// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ac28c Function15ac28c
// Adapted bodies: none.
#include "FreeFunction_15ac28c.h"

// Forward both arguments with the default context and the low flag set.
std::uintptr_t Function15ac28c(void* first, void* second)
{
    auto context = getContext15ac28c(0);
    return dispatch15ac28c(*getFlags15ac28c() | 1, context, first, 0, second);
}
