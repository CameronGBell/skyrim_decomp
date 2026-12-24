// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13018a0 Function13018a0
// Adapted bodies: none.
#include "FreeFunction_13018a0.h"

// Validate the output buffer and format, then normalize negative formatting results.
extern "C" int Function13018a0(char* buffer, std::size_t size, const char* format, char* args)
{
    if ((!buffer && size) || !format) {
        return 22;
    }
    int result = format_13018a0(*options_13018a0(), buffer, size, format, nullptr, args);
    return result < 0 ? -1 : result;
}
