// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0aef0 Functiond0aef0
// Adapted bodies: none.
#include "FreeFunction_d0aef0.h"

// Format into a bounded buffer and normalize failures to minus one.
std::int64_t Functiond0aef0(char* buffer, std::size_t size, const char* format, ...)
{
    const char* pattern = format;
    std::va_list args;
    va_start(args, format);
    int result = format_d0aef0(*options_d0aef0(), buffer, size, static_cast<std::size_t>(-1),
        pattern, nullptr, args);
    va_end(args);
    return result < 0 ? -1 : result;
}
