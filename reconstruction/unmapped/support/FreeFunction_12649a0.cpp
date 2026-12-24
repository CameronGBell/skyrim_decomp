// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12649a0 Function12649a0
// Adapted bodies: none.
#include "FreeFunction_12649a0.h"

// Initialize each destination string and copy the corresponding text.
Text_12649a0* Function12649a0(Text_12649a0* first, Text_12649a0* last, Text_12649a0* output)
{
    auto dest = output;
    for (auto source = first; source != last; ++source) {
        new (dest) Text_12649a0(*source);
        ++dest;
    }
    return dest;
}
