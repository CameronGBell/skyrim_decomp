// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names through the included headers, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xcc1310 ParseXmlInteger
// CI hash: 0xcc1310 ?ParseXmlInteger@@YAHAEBUhkXmlSubString@@AEAH@Z
// Adapted bodies: none.
#include "FreeFunction_cc1310.h"

// The range must fit in the temporary buffer with room for a terminator.
int ParseXmlInteger(const hkXmlSubString& a_range, int& a_value)
{
    constexpr int kSuccess = 0;
    constexpr int kFailure = 1;
    if (static_cast<int>(a_range.end - a_range.begin) <= 0) {
        return kFailure;
    }
    const char* first = a_range.begin;
    const char* last = a_range.end;
    const char* cursor = first;
    if (*cursor == '-') {
        ++cursor;
    }
    if (cursor >= last || !IsDecimalDigit(*cursor)) {
        return kFailure;
    }
    while (++cursor < last) {
        if (!IsDecimalDigit(*cursor)) {
            return kFailure;
        }
    }

    char number[32];
    Functionaa5a70(number, first, static_cast<std::uint32_t>(last - first));
    number[last - first] = 0;
    a_value = hkString::atoi(number, 0);
    return kSuccess;
}
