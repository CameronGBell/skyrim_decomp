// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaa5d10 FindChar_aa5d10
// CI hash: 0xaa5d10 ?FindChar_aa5d10@@YAHPEBDDHH@Z
#include "FreeFunction_aa5d10.h"

// Finds ch in str[startIndex..maxLen), returning its index or -1 if absent or NUL appears earlier.
int FindChar_aa5d10(const char* str, char ch, int startIndex, int maxLen)
{
    for (int i = 0; i < startIndex; ++i) {
        if (str[i] == '\0')
            return -1;
    }
    for (int i = startIndex; i < maxLen; ++i) {
        if (str[i] == '\0')
            return -1;
        if (str[i] == ch)
            return i;
    }
    return -1;
}
