// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x576680 Function576680
// Adapted bodies: none.
#include "FreeFunction_576680.h"

// Compare the current text, treating null and empty strings alike.
bool Function576680(const void* source, const char* other)
{
    const char* text = ReadText576680(source);
    if (text && *text) {
        const char* current = ReadText576680(source);
        if (CompareText576680(current, other) == 0)
            return true;
    }

    text = ReadText576680(source);
    return (!text || !*text) && (!other || !*other);
}
