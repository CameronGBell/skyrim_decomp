// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15aa580 Function15aa580
// Adapted bodies: none.
#include "FreeFunction_15aa580.h"

// Scan the default input stream with the current options and default locale.
int Function15aa580(const char* format, char* arguments)
{
    auto* input = stream15aa580(0);
    return scan15aa580(*options15aa580(), input, format, nullptr, arguments);
}
