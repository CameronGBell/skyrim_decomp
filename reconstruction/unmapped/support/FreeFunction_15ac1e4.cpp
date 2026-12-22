// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ac1e4 Function15ac1e4
// Adapted bodies: none.
#include "FreeFunction_15ac1e4.h"

// Forward a format and argument list to stream zero with the current options.
int Function15ac1e4(const char* format, char* arguments)
{
    auto* stream = GetStream15ac1e4(0);
    return Format15ac1e4(*Options15ac1e4(), stream, format, nullptr, arguments);
}
