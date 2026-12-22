// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ab8b8 Function15ab8b8
// Adapted bodies: none.
#include "FreeFunction_15ab8b8.h"

static inline int FormatArgs15ab8b8(char* buffer, std::size_t size, const char* format, va_list args)
{
    return WriteFormatted15ab8b8(*Options15ab8b8(), buffer, size, format, nullptr, args);
}

// Forward variadic arguments to the bounded formatter using the current options.
int Function15ab8b8(char* buffer, std::size_t size, const char* format, ...)
{
    va_list args;
    va_start(args, format);
    int result = FormatArgs15ab8b8(buffer, size, format, args);
    va_end(args);
    return result;
}
