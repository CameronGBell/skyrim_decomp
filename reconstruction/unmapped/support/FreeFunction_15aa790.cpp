// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15aa790 Function15aa790
// Adapted bodies: none.
#include "FreeFunction_15aa790.h"

// Forward formatted arguments and the locale to stream zero.
int Function15aa790(const char* format, void* locale, ...)
{
    void* context = locale;
    va_list args;
    va_start(args, locale);
    void* stream = Stream15aa790(0);
    int result = ProcessFormat15aa790(*Options15aa790(), stream, format, context, args);
    va_end(args);
    return result;
}
