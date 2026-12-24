// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdf3000 Functiondf3000
// Adapted bodies: none.
#include "FreeFunction_df3000.h"

// Accept empty paths, leading separators and prefixes ending in a colon and separator.
bool Functiondf3000(const char* path)
{
    if (!path || !*path)
        return true;

    unsigned ch = NextCharacter_df3000(&path);
    if (ch == '/' || ch == '\\')
        return true;

    while (ch) {
        if (ch == ':') {
            ch = NextCharacter_df3000(&path);
            if (ch == '/' || ch == '\\')
                return true;
        } else if (ch == '/' || ch == '\\') {
            return false;
        }
        ch = NextCharacter_df3000(&path);
    }
    return false;
}
