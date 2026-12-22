// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kSeparator, kSlash: GUESS(low)
// 0xeace90 Function_eace90
// CI hash: 0xeace90 ?Function_eace90@@YAXPEAD@Z
// Adapted bodies: none.
#include "FreeFunction_eace90.h"

#include <cstring>

namespace
{
    constexpr char kSeparator = 0x5C;  // backslash
    constexpr char kSlash = 0x2F;      // forward slash
}

// Rewrites a path in place with single backslash separators; the first two characters are never dropped.
void Function_eace90(char* a_path)
{
    if (a_path == nullptr)
    {
        return;
    }
    const std::size_t length = std::strlen(a_path);
    std::size_t write = 0;
    bool previousWasSeparator = false;
    for (std::size_t read = 0; read < length; ++read)
    {
        char current = a_path[read];
        if (current == kSlash)
        {
            current = kSeparator;
        }
        const bool isSeparator = current == kSeparator;
        if (!isSeparator || !previousWasSeparator || read <= 1)
        {
            a_path[write++] = current;
            previousWasSeparator = isSeparator;
        }
    }
    a_path[write] = 0;
}
