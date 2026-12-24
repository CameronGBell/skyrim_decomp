// Source exposure: mixed (the pinned image listing; the C runtime's public headers; one CrashLogger PDB name, the C runtime function the image imports).
// Code origin: written from the pinned image listing as a twin of 0x15aa0ac (unmapped/support/FreeFunction_15aa0ac): source copied, names, callee, options accessor and character type replaced.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os-noeh.json
// 0x15ac320 Function15ac320
// CI hash: 0x15ac320 ?Function15ac320@@YAHPEAU_iobuf@@PEBDZZ
// Adapted bodies: Function15aa0ac, reconstruction/unmapped/support/FreeFunction_15aa0ac.cpp, same change, CC0-1.0.
#include "FreeFunction_15ac320.h"

// Reads formatted text from a stream in the current locale and returns what the library call returns.
int Function15ac320(_iobuf* const a_stream, const char* const a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    const int result = __stdio_common_vfscanf(*__local_stdio_scanf_options(), a_stream, a_format, nullptr, args);
    va_end(args);
    return result;
}
