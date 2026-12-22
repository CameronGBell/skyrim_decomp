// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156bcf0 Function156bcf0
// Adapted bodies: none.
#include "FreeFunction_156bcf0.h"

// Find a nonempty substring from a valid starting position or return minus one.
int Function156bcf0(const String156bcf0* value, const char* needle, unsigned start)
{
    const char* data = value->data;
    // The string allocation stores its length immediately before the text.
    auto length = !data ? 0 : reinterpret_cast<const Header156bcf0*>(data)[-1].length;
    if (start < static_cast<unsigned>(length) && needle && *needle) {
        const char* match = Find156bcf0(data + start, needle);
        if (match) {
            int offset = static_cast<int>(match - value->data);
            if (offset >= 0)
                return offset;
        }
    }
    return -1;
}
