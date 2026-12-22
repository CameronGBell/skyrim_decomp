// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ac3f4 Function15ac3f4
// Adapted bodies: none.
#include "FreeFunction_15ac3f4.h"

// Forward the format, locale and variable arguments to the default input stream.
int Function15ac3f4(const char* format, void* locale, ...)
{
    void* selectedLocale = locale;
    va_list arguments;
    va_start(arguments, locale);
    void* stream = GetStream15ac3f4(0);
    int result = Scan15ac3f4(*ScanOptions15ac3f4(), stream, format, selectedLocale, arguments);
    va_end(arguments);
    return result;
}
