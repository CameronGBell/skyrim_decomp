// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15aaee8 Function15aaee8
// Adapted bodies: none.
#include "FreeFunction_15aaee8.h"

// Measure the formatted length and normalize errors to minus one.
int Function15aaee8(const char* format, char* arguments)
{
    const int length = Format15aaee8(*FormatOptions15aaee8() | 2, nullptr, 0, format, nullptr, arguments);
    return length < 0 ? -1 : length;
}
