// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156cd10 Function156cd10
// Adapted bodies: none.
#include "FreeFunction_156cd10.h"

static inline unsigned Locate156cd10(const Text156cd10* text)
{
    if (text->data) {
        const char* found = Find156cd10(text->data, g_pattern156cd10);
        if (found) {
            unsigned offset = static_cast<unsigned>(found - text->data);
            if (static_cast<int>(offset) >= 0)
                return offset;
        }
    }
    return ~0u;
}

// Store the initial result and search for the pattern if it is zero.
bool Function156cd10(Text156cd10* text, unsigned* result)
{
    if (!text->data)
        return false;

    *result = Measure156cd10(text->data);
    if (!*result && Locate156cd10(text) == ~0u)
        return false;
    return true;
}
