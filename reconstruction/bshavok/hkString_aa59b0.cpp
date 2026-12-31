// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaa59b0 hkString::CompareIgnoringCase
// CI hash: 0xaa59b0 ?CompareIgnoringCase@hkString@@SAHPEBD0H@Z
// Adapted bodies: none
#include "hkString_aa59b0.h"

// Compares at most a_count characters; upper and lower case count as equal.
std::int32_t hkString::CompareIgnoringCase(const char* a_first, const char* a_second, std::int32_t a_count)
{
    for (std::int32_t i = 0; (a_first[i] || a_second[i]) && i < a_count; i++) {
        const char first = ToLower(a_first[i]);
        const char second = ToLower(a_second[i]);
        if (first < second) {
            return -1;
        }
        if (first > second) {
            return 1;
        }
    }
    return 0;
}
