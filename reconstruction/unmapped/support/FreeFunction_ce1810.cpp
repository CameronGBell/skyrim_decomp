// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce1810 Functionce1810
// Adapted bodies: none
#include "FreeFunction_ce1810.h"

// Forwards a format string and its variadic argument list to Logger_ce1810::LogV.
void Functionce1810(const char* a_fmt, ...)
{
    va_list args;
    va_start(args, a_fmt);
    Logger_ce1810* logger = Functionce1760();
    logger->LogV(a_fmt, &args);
    va_end(args);
}
