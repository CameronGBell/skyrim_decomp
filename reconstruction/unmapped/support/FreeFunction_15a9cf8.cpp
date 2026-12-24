// Source exposure: mixed (the pinned image listing; the C runtime's public headers; one CrashLogger PDB name, the C runtime function the image imports).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15a9cf8 Function15a9cf8
// CI hash: 0x15a9cf8 ?Function15a9cf8@@YAHPEAU_iobuf@@PEB_WPEAD@Z
// Adapted bodies: none; the body resembles vfwprintf in the C runtime's public header corecrt_wstdio.h and was written from the listing
#include "FreeFunction_15a9cf8.h"

// Writes wide formatted output to a_stream, using the CRT stdio options and the current locale.
int Function15a9cf8(_iobuf* a_stream, const wchar_t* a_format, std::va_list a_argList)
{
    return __stdio_common_vfwprintf(*__local_stdio_printf_options(), a_stream, a_format, nullptr, a_argList);
}
