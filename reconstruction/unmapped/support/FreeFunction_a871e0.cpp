// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa871e0 Functiona871e0
// Adapted bodies: none
#include "FreeFunction_a871e0.h"

#include <cstring>

// Passes the [a_str, a_str + strlen(a_str)) span to HelperA844e0 and returns whether the result is non-null.
bool Functiona871e0(void* a_ctx, const char* a_str)
{
    return HelperA844e0(a_ctx, a_str, a_str + std::strlen(a_str)) != nullptr;
}
