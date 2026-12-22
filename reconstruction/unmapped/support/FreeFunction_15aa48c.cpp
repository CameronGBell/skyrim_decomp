// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15aa48c Function15aa48c
// Adapted bodies: none.
#include "FreeFunction_15aa48c.h"

// Forward the formatting request with the low option bit enabled.
int Function15aa48c(void* stream, const char* format, void* locale, char* args)
{
    return format15aa48c(*options15aa48c() | 1, stream, format, locale, args);
}
