// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ace5c Function15ace5c
// Adapted bodies: none.
#include "FreeFunction_15ace5c.h"

// Format the arguments with the current options and no buffer limit.
int Function15ace5c(char* buffer, const char* format, void* locale, char* args)
{
    return Format15ace5c(*Options15ace5c(), buffer, ~0ULL, format, locale, args);
}
