// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// gDataPrefix, kSeparator, kDrivePrefixLength, kDataPrefixLength: GUESS(low)
// 0xeb42e0 CopyDataRelativePathLower
// CI hash: 0xeb42e0 ?CopyDataRelativePathLower@@YA_NPEBDPEADH@Z
// Adapted bodies: none
#include "FreeFunction_eb42e0.h"

#include <cstddef>
#include <string.h>

extern const char gDataPrefix[];  // "data" and a backslash

namespace
{
    constexpr char kSeparator = 0x5C;  // backslash
    constexpr std::size_t kDrivePrefixLength = 3;     // a drive letter, a colon and a separator
    constexpr std::size_t kDataPrefixLength = 5;      // "data" and its separator
}

// Copies the part of a path relative to Data into a buffer, in lower case.
bool CopyDataRelativePathLower(const char* a_path, char* a_output, std::int32_t a_size)
{
    a_output[0] = 0;
    const char* cursor = a_path;
    if (a_path[1] == ':') {
        cursor = a_path + kDrivePrefixLength;
    }
    if (*cursor == kSeparator) {
        ++cursor;
    }
    if (_strnicmp(cursor, gDataPrefix, kDataPrefixLength) == 0) {
        cursor += kDataPrefixLength;
    }
    const std::uint32_t offset = static_cast<std::uint32_t>(cursor - a_path);
    strcat_s(a_output, static_cast<std::uint32_t>(a_size), a_path + offset);
    _strlwr_s(a_output, a_size);
    return true;
}
