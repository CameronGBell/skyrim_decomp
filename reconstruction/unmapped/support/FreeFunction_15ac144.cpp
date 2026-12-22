// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15ac144 Function15ac144
// Adapted bodies: none.
#include "FreeFunction_15ac144.h"

// Forward a formatted write with the low option bit enabled.
int Function15ac144(void* stream, const char* format, char* args)
{
    return Format15ac144(*Options15ac144() | 1, stream, format, nullptr, args);
}
