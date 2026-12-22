// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce18e0 Functionce18e0
// Adapted bodies: none
#include "FreeFunction_ce18e0.h"

// Forwards a formatted variadic message to the active logger.
void Functionce18e0(const char* a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    GetLogger_ce18e0()->LogV(a_format, &args);
}
