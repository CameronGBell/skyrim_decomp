// Source exposure: mixed (the pinned image listing; the C runtime's public headers; one CrashLogger PDB name, the C runtime function the image imports).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os-noeh.json
// 0x15aa0ac Function15aa0ac
// CI hash: 0x15aa0ac ?Function15aa0ac@@YAHPEAU_iobuf@@PEB_WZZ
// Adapted bodies: none; the body resembles fwprintf in the C runtime's public header corecrt_wstdio.h and was written from the listing
#include "FreeFunction_15aa0ac.h"

// Writes formatted wide text to a stream in the current locale.
int Function15aa0ac(_iobuf* const a_stream, const wchar_t* const a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    const int result = __stdio_common_vfwprintf(*__local_stdio_printf_options(), a_stream, a_format, nullptr, args);
    va_end(args);
    return result;
}
