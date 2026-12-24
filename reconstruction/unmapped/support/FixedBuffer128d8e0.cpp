// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing; the shape follows the merged unit FixedBuffer13a06d0
// SPDX-License-Identifier: CC0-1.0
// 0x128d8e0 FixedBuffer128d8e0::Format
// CI hash: 0x128d8e0 ?Format@FixedBuffer128d8e0@@QEAAAEAU1@PEBDZZ
// Adapted bodies: Format and FormatV follow those of FixedBuffer13a06d0 (unmapped/support/FixedBuffer13a06d0.cpp), with another buffer size
#include <cstdarg>
#include "FixedBuffer128d8e0.h"

// Formats a variadic string into a 100-byte inline buffer, clamping length at 99 on truncation.
FixedBuffer128d8e0& FixedBuffer128d8e0::Format(const char* a_fmt, ...)
{
    std::va_list args;
    va_start(args, a_fmt);
    FormatV(a_fmt, args);
    va_end(args);
    return *this;
}
