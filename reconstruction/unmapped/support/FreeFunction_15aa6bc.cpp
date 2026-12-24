// Source exposure: mixed (the pinned image listing; the C runtime's public headers; one CrashLogger PDB name, the C runtime function the image imports).
// Code origin: written from the pinned image listing as a twin of 0x15aa0ac (unmapped/support/FreeFunction_15aa0ac): source copied, names, callee and options accessor replaced.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os-noeh.json
// 0x15aa6bc Function15aa6bc
// CI hash: 0x15aa6bc ?Function15aa6bc@@YAHPEAU_iobuf@@PEB_WZZ
// Adapted bodies: Function15aa0ac, reconstruction/unmapped/support/FreeFunction_15aa0ac.cpp, same change, CC0-1.0.
#include "FreeFunction_15aa6bc.h"

// Reads formatted wide text from a stream in the current locale and returns what the library call returns.
int Function15aa6bc(_iobuf* const a_stream, const wchar_t* const a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    const int result = __stdio_common_vfwscanf(*__local_stdio_scanf_options(), a_stream, a_format, nullptr, args);
    va_end(args);
    return result;
}
