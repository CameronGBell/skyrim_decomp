// Source exposure: mixed (the pinned image listing; the C runtime's public headers; one CrashLogger PDB name, the C runtime function the image imports).
// Code origin: written from the pinned image listing as a twin of 0x15a9cf8 (unmapped/support/FreeFunction_15a9cf8): source copied, names, callee and options accessor replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x15aa448 Function15aa448
// CI hash: 0x15aa448 ?Function15aa448@@YAHPEAU_iobuf@@PEB_WPEAD@Z
// Adapted bodies: Function15a9cf8, reconstruction/unmapped/support/FreeFunction_15a9cf8.cpp, same change, CC0-1.0. The body also resembles vfwscanf in the C runtime's public header corecrt_wstdio.h.
#include "FreeFunction_15aa448.h"

// Reads wide formatted input from a_stream, using the CRT stdio options and the current locale.
int Function15aa448(_iobuf* a_stream, const wchar_t* a_format, std::va_list a_argList)
{
    return __stdio_common_vfwscanf(*__local_stdio_scanf_options(), a_stream, a_format, nullptr, a_argList);
}
