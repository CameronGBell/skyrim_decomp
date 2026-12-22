// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15aa700 Function15aa700
// Adapted bodies: none.
#include "FreeFunction_15aa700.h"
#include <stdarg.h>

static inline int Forward15aa700(void* output, const char* format, void* locale, va_list args)
{
    return Format15aa700(*Options15aa700() | 1, output, format, locale, args);
}

// Forward the variable arguments with the low formatting option enabled.
int Function15aa700(void* output, const char* format, void* locale, ...)
{
    va_list args;
    va_start(args, locale);
    int result = Forward15aa700(output, format, locale, args);
    va_end(args);
    return result;
}
