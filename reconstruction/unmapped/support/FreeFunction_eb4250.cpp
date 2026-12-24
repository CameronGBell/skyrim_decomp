// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// gDataPrefix, gTexturesPrefix, kSeparator, kDrivePrefixLength, kDataPrefixLength, kTexturesPrefixLength: GUESS(low)
// 0xeb4250 GetDataRelativeOffset
// CI hash: 0xeb4250 ?GetDataRelativeOffset@@YAHPEBD_N@Z
// Adapted bodies: none
#include "FreeFunction_eb4250.h"

#include <cstddef>
#include <string.h>

extern const char gDataPrefix[];  // "data" and a backslash
extern const char gTexturesPrefix[];  // "textures" and a backslash

namespace
{
    constexpr char kSeparator = 0x5C;  // backslash
    constexpr std::size_t kDrivePrefixLength = 3;     // a drive letter, a colon and a separator
    constexpr std::size_t kDataPrefixLength = 5;      // "data" and its separator
    constexpr std::size_t kTexturesPrefixLength = 9;  // "textures" and its separator
}

// Returns how many leading characters of a path precede its part relative to Data (or Data\textures).
std::int32_t GetDataRelativeOffset(const char* a_path, bool a_skipTextures)
{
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
    if (a_skipTextures && _strnicmp(cursor, gTexturesPrefix, kTexturesPrefixLength) == 0) {
        cursor += kTexturesPrefixLength;
    }
    return static_cast<std::int32_t>(cursor - a_path);
}
