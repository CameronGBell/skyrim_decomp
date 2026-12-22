// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15aceb4 Function15aceb4
// Adapted bodies: none.
#include "FreeFunction_15aceb4.h"

// Format the argument list with default options and no explicit buffer limit.
int Function15aceb4(char* buffer, const char* format, std::va_list args)
{
    return Format15aceb4(*Options15aceb4(), buffer, static_cast<std::size_t>(-1),
                         format, nullptr, args);
}
