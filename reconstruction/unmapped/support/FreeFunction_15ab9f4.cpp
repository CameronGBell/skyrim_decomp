// Source exposure: mixed (the pinned image listing; the C runtime's public headers; one CrashLogger PDB name, the C runtime function the image imports).
// Code origin: written from the pinned image listing as a twin of 0x15a9cf8 (unmapped/support/FreeFunction_15a9cf8): source copied, names, callee and character type replaced.
// SPDX-License-Identifier: CC0-1.0
// 0x15ab9f4 Function15ab9f4
// CI hash: 0x15ab9f4 ?Function15ab9f4@@YAHPEAU_iobuf@@PEBDPEAD@Z
// Adapted bodies: Function15a9cf8, reconstruction/unmapped/support/FreeFunction_15a9cf8.cpp, same change, CC0-1.0. The body also resembles vfprintf in the C runtime's public header stdio.h.
#include "FreeFunction_15ab9f4.h"

// Writes narrow formatted output to a_stream, using the CRT stdio options and the current locale.
int Function15ab9f4(_iobuf* a_stream, const char* a_format, std::va_list a_argList)
{
    return __stdio_common_vfprintf(*__local_stdio_printf_options(), a_stream, a_format, nullptr, a_argList);
}
