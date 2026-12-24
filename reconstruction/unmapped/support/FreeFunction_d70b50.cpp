// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd70b50 Functiond70b50
// Adapted bodies: none.
#include "FreeFunction_d70b50.h"

// Write a nonzero code backwards from the end if it fits.
char* Functiond70b50(char* begin, char* end, unsigned code)
{
    if (code) {
        end -= EncodedSize_d70b50(code);
        if (begin > end)
            return nullptr;

        unsigned long long offset = 0;
        WriteCode_d70b50(end, &offset, code);
    }
    return end;
}
