// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ac854 Function15ac854
// Adapted bodies: none.
#include "FreeFunction_15ac854.h"

// Measure formatted output and normalize errors to minus one.
int Function15ac854(const char* format, char* arguments)
{
    const int length = Format15ac854(*FormatOptions15ac854() | 2, nullptr, 0, format, nullptr, arguments);
    return length < 0 ? -1 : length;
}
