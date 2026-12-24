// Source exposure: mixed (the pinned image listing; the C runtime's public headers; one CrashLogger PDB name, the C runtime function the image imports).
// Code origin: written from the pinned image listing as a twin of 0x15a9cf8 (unmapped/support/FreeFunction_15a9cf8): source copied, names and callee replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x15a9d8c Function15a9d8c
// CI hash: 0x15a9d8c ?Function15a9d8c@@YAHPEAU_iobuf@@PEB_WPEAD@Z
// Adapted bodies: Function15a9cf8, reconstruction/unmapped/support/FreeFunction_15a9cf8.cpp, same change, CC0-1.0. The body also resembles vfwprintf_s in the C runtime's public header corecrt_wstdio.h.
#include "FreeFunction_15a9d8c.h"

// Writes wide formatted output to a_stream with the checked rules, using the CRT stdio options and the current locale.
int Function15a9d8c(_iobuf* a_stream, const wchar_t* a_format, std::va_list a_argList)
{
    return __stdio_common_vfwprintf_s(*__local_stdio_printf_options(), a_stream, a_format, nullptr, a_argList);
}
