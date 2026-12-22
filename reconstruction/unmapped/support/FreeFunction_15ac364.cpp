// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ac364 Function15ac364
// Adapted bodies: none.
#include "FreeFunction_15ac364.h"

// Forward the variable arguments with the low formatting option enabled.
int Function15ac364(void* stream, const char* format, void* locale, ...)
{
    void* selectedLocale = locale;
    va_list args;
    va_start(args, locale);
    const int result = format15ac364(*options15ac364() | 1, stream, format, selectedLocale, args);
    va_end(args);
    return result;
}
