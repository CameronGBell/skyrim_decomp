// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15aa628 Function15aa628
// Adapted bodies: none.
#include "FreeFunction_15aa628.h"

// Forward a format and argument list to the first stream with option bit zero set.
int Function15aa628(const char* format, char* arguments)
{
    void* stream = Stream15aa628(0);
    return Format15aa628(*Options15aa628() | 1, stream, format, nullptr, arguments);
}
