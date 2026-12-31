// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xabb410 ByteSlice_abb410::Compare
// CI hash: 0xabb410 ?Compare@ByteSlice_abb410@@QEBAHAEBU1@@Z
#include "ByteSlice_abb410.h"

// Compares this byte slice lexicographically with other.
int ByteSlice_abb410::Compare(const ByteSlice_abb410& other) const
{
    int lenA = static_cast<int>(end - begin);
    int lenB = static_cast<int>(other.end - other.begin);
    int minLen = (lenA < lenB) ? lenA : lenB;
    const char* pA = begin;
    const char* pB = other.begin;
    const char* stop = pA + minLen;
    while (pA < stop && *pA == *pB) {
        ++pA;
        ++pB;
    }
    if (pA < stop)
        return (*pA < *pB) ? -1 : 1;
    if (lenA == lenB)
        return 0;
    return (lenA < lenB) ? -1 : 1;
}
