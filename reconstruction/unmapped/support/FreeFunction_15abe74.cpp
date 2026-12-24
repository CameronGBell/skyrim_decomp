// Source exposure: mixed (the pinned image listing; the C runtime's public headers; one CrashLogger PDB name, the C runtime function the image imports).
// Code origin: twin of 0x15aa0ac (unmapped/support/FreeFunction_15aa0ac): source copied, the callee and the format type replaced after a check against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os-noeh.json
// 0x15abe74 Function15abe74
// CI hash: 0x15abe74 ?Function15abe74@@YAHPEAU_iobuf@@PEBDZZ
// Adapted bodies: Function15aa0ac, reconstruction/unmapped/support/FreeFunction_15aa0ac.cpp, same change, CC0-1.0.
#include "FreeFunction_15abe74.h"

// Writes formatted text to a stream in the current locale; the format may number its arguments. Returns the result of the write.
int Function15abe74(_iobuf* const a_stream, const char* const a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    const int result = __stdio_common_vfprintf_p(*__local_stdio_printf_options(), a_stream, a_format, nullptr, args);
    va_end(args);
    return result;
}
