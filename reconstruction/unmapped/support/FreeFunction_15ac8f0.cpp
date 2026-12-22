// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15ac8f0 Function15ac8f0
// Adapted bodies: none.
#include "FreeFunction_15ac8f0.h"

// Measure the formatted output and normalize errors to minus one.
int Function15ac8f0(const char* format, char* args)
{
    int length = FormatBuffer15ac8f0(*FormatOptions15ac8f0() | 2, nullptr, 0, format, nullptr, args);
    return length < 0 ? -1 : length;
}
