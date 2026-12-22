// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// gDataPrefix, kDrivePrefixLength, kDataPrefixLength: GUESS(low)
// 0xeb4450 CopyDataRelativePath
// CI hash: 0xeb4450 ?CopyDataRelativePath@@YAXPEBDPEADI@Z
// Adapted bodies: none
#include "FreeFunction_eb4450.h"

#include <cstddef>
#include <string.h>

extern const char gDataPrefix[];  // "data" and a backslash

namespace
{
    constexpr std::size_t kDrivePrefixLength = 3;     // a drive letter, a colon and a separator
    constexpr std::size_t kDataPrefixLength = 5;      // "data" and its separator
}

// Copies the part of a path relative to Data into a buffer, skipping any drive prefix.
void CopyDataRelativePath(const char* a_path, char* a_output, std::uint32_t a_size)
{
    if (strlen(a_path) > kDrivePrefixLength && a_path[1] == ':') {
        a_path += kDrivePrefixLength;
    }
    if (_strnicmp(a_path, gDataPrefix, kDataPrefixLength) == 0) {
        a_path += kDataPrefixLength;
    }
    strcpy_s(a_output, a_size, a_path);
}
