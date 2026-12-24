// Source exposure: mixed (the pinned image listing; the C runtime's public headers; one CrashLogger PDB name, the C runtime function the image imports).
// Code origin: twin of 0x15aa0ac (unmapped/support/FreeFunction_15aa0ac): source copied, the callee replaced after a check against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os-noeh.json
// 0x15aa134 Function15aa134
// CI hash: 0x15aa134 ?Function15aa134@@YAHPEAU_iobuf@@PEB_WZZ
// Adapted bodies: Function15aa0ac, reconstruction/unmapped/support/FreeFunction_15aa0ac.cpp, same change, CC0-1.0.
#include "FreeFunction_15aa134.h"

// Writes formatted wide text to a stream in the current locale, with the checks of the secure variant, and returns its result.
int Function15aa134(_iobuf* const a_stream, const wchar_t* const a_format, ...)
{
    std::va_list args;
    va_start(args, a_format);
    const int result = __stdio_common_vfwprintf_s(*__local_stdio_printf_options(), a_stream, a_format, nullptr, args);
    va_end(args);
    return result;
}
