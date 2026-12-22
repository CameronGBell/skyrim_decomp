// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce19b0 Functionce19b0
// Adapted bodies: none
#include "FreeFunction_ce19b0.h"

// Forwards variadic arguments to the logger returned by HelperCe1760 via slot 3.
void Functionce19b0(std::uint32_t a_level, const char* a_fmt, ...)
{
    va_list args;
    va_start(args, a_fmt);
    // NOTE: original dereferences without null check
    HelperCe1760()->Log18(a_level, a_fmt, &args);
    va_end(args);
}
